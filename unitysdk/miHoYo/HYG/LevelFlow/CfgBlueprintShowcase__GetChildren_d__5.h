#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG::LevelFlow { class CfgBlueprintShowcase; }

#define MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCD0F4F0)
#define MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCD0FAD0)
#define MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCD0FA70)
#define MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCD0FB50)
#define MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCD0FAB0)
#define MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCD0FA80)
#define MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD0F410)
#define MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5__CTOR_OFFSET UNITYSDK_OFFSET(0xCD0F3F0)
#define MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xCD0F970)
#define MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0xCD0F9F0)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgBlueprintShowcase__GetChildren_d__5_TypeDefinitionIndex = 16083;

	class CfgBlueprintShowcase__GetChildren_d__5 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IEnumerator_1<::System::Int32>* __7__wrap1; // 0x10
		::miHoYo::HYG::LevelFlow::CfgBlueprintShowcase* __4__this; // 0x18
		::System::Int32 __l__initialThreadId; // 0x20
		::System::Int32 __2__current; // 0x24
		::System::Int32 __1__state; // 0x28

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5___M__FINALLY2_OFFSET))(this);
		}

		::System::Int32 System_Collections_Generic_IEnumerator_System_Int32__get_Current()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Int32>* System_Collections_Generic_IEnumerable_System_Int32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGBLUEPRINTSHOWCASE__GETCHILDREN_D__5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
