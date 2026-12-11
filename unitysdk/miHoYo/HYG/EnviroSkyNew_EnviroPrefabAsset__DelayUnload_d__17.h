#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class EnviroSkyNew_EnviroPrefabAsset; }

#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__DELAYUNLOAD_D__17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x9C92910)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__DELAYUNLOAD_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x9C929A0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__DELAYUNLOAD_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x9C929E0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__DELAYUNLOAD_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x9C929B0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__DELAYUNLOAD_D__17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9C92900)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__DELAYUNLOAD_D__17__CTOR_OFFSET UNITYSDK_OFFSET(0x9C925A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnviroSkyNew_EnviroPrefabAsset__DelayUnload_d__17_TypeDefinitionIndex = 22694;

	class EnviroSkyNew_EnviroPrefabAsset__DelayUnload_d__17 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset* __4__this; // 0x18
		::System::Single delay; // 0x20
		::System::Int32 __1__state; // 0x24

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__DELAYUNLOAD_D__17__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__DELAYUNLOAD_D__17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__DELAYUNLOAD_D__17_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__DELAYUNLOAD_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__DELAYUNLOAD_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET__DELAYUNLOAD_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
