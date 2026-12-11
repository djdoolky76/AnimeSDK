#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F007DC6D2BF25E2A.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB4ED810)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE_GENDELTA_OFFSET UNITYSDK_OFFSET(0xB4EDD10)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xB4EF950)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xB4EF5A0)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0xB4F0A70)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4ED770)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB4EDD00)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xB4ED7E0)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xB4EF300)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xB4F0A60)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xB4EF310)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int NpcDispersionNodeState_TypeDefinitionIndex = 7675;

	class NpcDispersionNodeState : public ::F007DC6D2BF25E2A
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NpcDispersionNodeState_TypeDefinitionIndex)->GetStaticField(0x7DBC, 1);
		}
		::System::Collections::Generic::List_1<::System::Int32>* AttemptedSlots; // 0x10
		::System::Boolean Finished; // 0x18
		::System::Boolean FixRoute; // 0x19
		::System::Boolean RunDefault; // 0x1A
		::System::Byte _padding0[0x1];
		::System::Int32 FixedBranchIndex; // 0x1C
		::System::Int32 MaxRetryCount; // 0x20
		::System::Int32 DispersionLevel; // 0x24
		::System::Int64 Attempts; // 0x28
		::miHoYo::HYG::AI::BT::BehaviourTreeResult TerminalResult; // 0x30
		::System::Int32 SelectedIndex; // 0x34
		::System::Int32 Version; // 0x38
		::System::Int32 BaselineBranchIndex; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE__CCTOR_OFFSET))();
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE___INITREPSERIALIZER_OFFSET))();
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONNODESTATE___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}
	};
}
