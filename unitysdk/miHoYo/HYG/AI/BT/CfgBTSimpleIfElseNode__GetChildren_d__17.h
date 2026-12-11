#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTSimpleIfElseNode; }

#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCBE4D00)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCBE5560)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCBE5500)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCBE55E0)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCBE5540)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCBE5510)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBE4BC0)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17__CTOR_OFFSET UNITYSDK_OFFSET(0xCBE4770)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xCBE5380)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0xCBE5400)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17___M__FINALLY3_OFFSET UNITYSDK_OFFSET(0xCBE5480)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTSimpleIfElseNode__GetChildren_d__17_TypeDefinitionIndex = 15645;

	class CfgBTSimpleIfElseNode__GetChildren_d__17 : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTSimpleIfElseNode* __4__this; // 0x10
		::System::Collections::Generic::IEnumerator_1<::System::Int32>* __7__wrap1; // 0x18
		::System::Int32 __2__current; // 0x20
		::System::Int32 __l__initialThreadId; // 0x24
		::System::Int32 __1__state; // 0x28

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17___M__FINALLY2_OFFSET))(this);
		}

		::System::Void __m__Finally3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17___M__FINALLY3_OFFSET))(this);
		}

		::System::Int32 System_Collections_Generic_IEnumerator_System_Int32__get_Current()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Int32>* System_Collections_Generic_IEnumerable_System_Int32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__GETCHILDREN_D__17_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
