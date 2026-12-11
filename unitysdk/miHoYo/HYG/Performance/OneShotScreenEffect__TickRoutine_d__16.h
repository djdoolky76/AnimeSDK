#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG::Performance { class OneShotScreenEffect; }

#define MIHOYO_HYG_PERFORMANCE_ONESHOTSCREENEFFECT__TICKROUTINE_D__16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xA73D5F0)
#define MIHOYO_HYG_PERFORMANCE_ONESHOTSCREENEFFECT__TICKROUTINE_D__16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA73D670)
#define MIHOYO_HYG_PERFORMANCE_ONESHOTSCREENEFFECT__TICKROUTINE_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA73D6B0)
#define MIHOYO_HYG_PERFORMANCE_ONESHOTSCREENEFFECT__TICKROUTINE_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xA73D680)
#define MIHOYO_HYG_PERFORMANCE_ONESHOTSCREENEFFECT__TICKROUTINE_D__16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA73D5E0)
#define MIHOYO_HYG_PERFORMANCE_ONESHOTSCREENEFFECT__TICKROUTINE_D__16__CTOR_OFFSET UNITYSDK_OFFSET(0xA73D2D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OneShotScreenEffect__TickRoutine_d__16_TypeDefinitionIndex = 2822;

	class OneShotScreenEffect__TickRoutine_d__16 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::miHoYo::HYG::Performance::OneShotScreenEffect* __4__this; // 0x18
		::System::Action* onFinished; // 0x20
		::System::Int32 __1__state; // 0x28

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ONESHOTSCREENEFFECT__TICKROUTINE_D__16__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ONESHOTSCREENEFFECT__TICKROUTINE_D__16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ONESHOTSCREENEFFECT__TICKROUTINE_D__16_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ONESHOTSCREENEFFECT__TICKROUTINE_D__16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ONESHOTSCREENEFFECT__TICKROUTINE_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ONESHOTSCREENEFFECT__TICKROUTINE_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
