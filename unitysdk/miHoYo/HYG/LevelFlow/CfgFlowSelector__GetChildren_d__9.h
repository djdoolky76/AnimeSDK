#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG::LevelFlow { class CfgFlowSelector; }

#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xA9C5590)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xA9C5DF0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA9C5D90)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xA9C5E70)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA9C5DD0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xA9C5DA0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA9C5450)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9__CTOR_OFFSET UNITYSDK_OFFSET(0xA9C5080)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xA9C5C10)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0xA9C5C90)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9___M__FINALLY3_OFFSET UNITYSDK_OFFSET(0xA9C5D10)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgFlowSelector__GetChildren_d__9_TypeDefinitionIndex = 457;

	class CfgFlowSelector__GetChildren_d__9 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IEnumerator_1<::System::Int32>* __7__wrap1; // 0x10
		::miHoYo::HYG::LevelFlow::CfgFlowSelector* __4__this; // 0x18
		::System::Int32 __2__current; // 0x20
		::System::Int32 __1__state; // 0x24
		::System::Int32 __l__initialThreadId; // 0x28

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9___M__FINALLY2_OFFSET))(this);
		}

		::System::Void __m__Finally3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9___M__FINALLY3_OFFSET))(this);
		}

		::System::Int32 System_Collections_Generic_IEnumerator_System_Int32__get_Current()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Int32>* System_Collections_Generic_IEnumerable_System_Int32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWSELECTOR__GETCHILDREN_D__9_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
