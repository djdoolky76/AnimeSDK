#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class BlueprintModule; }

#define MIHOYO_HYG_BLUEPRINTMODULE__BREATHCOROUTINE_D__152_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC562620)
#define MIHOYO_HYG_BLUEPRINTMODULE__BREATHCOROUTINE_D__152_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC562860)
#define MIHOYO_HYG_BLUEPRINTMODULE__BREATHCOROUTINE_D__152_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC5628A0)
#define MIHOYO_HYG_BLUEPRINTMODULE__BREATHCOROUTINE_D__152_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC562870)
#define MIHOYO_HYG_BLUEPRINTMODULE__BREATHCOROUTINE_D__152_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC562610)
#define MIHOYO_HYG_BLUEPRINTMODULE__BREATHCOROUTINE_D__152__CTOR_OFFSET UNITYSDK_OFFSET(0xC562600)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule__BreathCoroutine_d__152_TypeDefinitionIndex = 13179;

	class BlueprintModule__BreathCoroutine_d__152 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::miHoYo::HYG::BlueprintModule* __4__this; // 0x18
		::System::Single _elapsed_5__2; // 0x20
		::System::Int32 __1__state; // 0x24

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__BREATHCOROUTINE_D__152__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__BREATHCOROUTINE_D__152_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__BREATHCOROUTINE_D__152_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__BREATHCOROUTINE_D__152_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__BREATHCOROUTINE_D__152_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__BREATHCOROUTINE_D__152_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
