#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTSelectATLAndPointNode; }

#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xB2A8D90)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB2A8EA0)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB2A8E40)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB2A8F20)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB2A8E80)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xB2A8E50)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB2A8D80)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27__CTOR_OFFSET UNITYSDK_OFFSET(0xB2A8680)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTSelectATLAndPointNode__GetChildren_d__27_TypeDefinitionIndex = 6939;

	class CfgBTSelectATLAndPointNode__GetChildren_d__27 : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTSelectATLAndPointNode* __4__this; // 0x10
		::System::Int32 __2__current; // 0x18
		::System::Int32 __1__state; // 0x1C
		::System::Int32 _i_5__2; // 0x20
		::System::Int32 __l__initialThreadId; // 0x24

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_MOVENEXT_OFFSET))(this);
		}

		::System::Int32 System_Collections_Generic_IEnumerator_System_Int32__get_Current()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Int32>* System_Collections_Generic_IEnumerable_System_Int32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__GETCHILDREN_D__27_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
