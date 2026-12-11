#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_BEGIN_OFFSET UNITYSDK_OFFSET(0xD4E7560)
#define MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_COPYATTEMPTEDTO_OFFSET UNITYSDK_OFFSET(0xD4E7BD0)
#define MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_GET_ATTEMPTS_OFFSET UNITYSDK_OFFSET(0xD4E82A0)
#define MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_GET_HASATTEMPTSREMAINING_OFFSET UNITYSDK_OFFSET(0xD4E7710)
#define MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_ISELIGIBLE_OFFSET UNITYSDK_OFFSET(0xD4E7A70)
#define MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_RESTORE_OFFSET UNITYSDK_OFFSET(0xD4E7D60)
#define MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_SET_ATTEMPTS_OFFSET UNITYSDK_OFFSET(0xD4E7550)
#define MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_TRYSELECT_OFFSET UNITYSDK_OFFSET(0xD4E7720)
#define MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0xD4E7B90)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int NpcActionSelectionPolicy_TypeDefinitionIndex = 18852;

	class NpcActionSelectionPolicy : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Boolean>* _attempted; // 0x10
		::System::Boolean _withoutReplacement; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 _actionCount; // 0x1C
		::System::Int64 _Attempts_k__BackingField; // 0x20
		::System::Int64 _attemptLimit; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY__CTOR_OFFSET))(this);
		}

		::System::Void set_Attempts(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_SET_ATTEMPTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Begin(::System::Int32 AB0DC9DA028D2516, ::System::Int32 BCF5133A97BB902F, ::System::Boolean EF95B37880AE8CDE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_BEGIN_OFFSET))(this, AB0DC9DA028D2516, BCF5133A97BB902F, EF95B37880AE8CDE);
		}

		::System::Boolean get_HasAttemptsRemaining()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_GET_HASATTEMPTSREMAINING_OFFSET))(this);
		}

		::System::Boolean TrySelect(::System::Collections::Generic::IReadOnlyList_1<::System::Single>* E7A5501C0A465A2F, ::System::Double F0DEA51BA06E5C39, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Single>*, ::System::Double, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_TRYSELECT_OFFSET))(this, E7A5501C0A465A2F, F0DEA51BA06E5C39, A49D34EC4D431153);
		}

		::System::Boolean IsEligible(::System::Int32 A49D34EC4D431153, ::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_ISELIGIBLE_OFFSET))(this, A49D34EC4D431153, FA66E9B34EE3D92E);
		}

		::System::Void CopyAttemptedTo(::System::Collections::Generic::List_1<::System::Int32>* A5EC181AC2EC5E6E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_COPYATTEMPTEDTO_OFFSET))(this, A5EC181AC2EC5E6E);
		}

		::System::Void Restore(::System::Int32 AB0DC9DA028D2516, ::System::Int32 BCF5133A97BB902F, ::System::Boolean EF95B37880AE8CDE, ::System::Int64 EFA5CEF777982AA3, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* B044E82457119B99)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int64, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_RESTORE_OFFSET))(this, AB0DC9DA028D2516, BCF5133A97BB902F, EF95B37880AE8CDE, EFA5CEF777982AA3, B044E82457119B99);
		}

		::System::Int64 get_Attempts()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONSELECTIONPOLICY_GET_ATTEMPTS_OFFSET))(this);
		}
	};
}
