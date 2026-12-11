#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/TimeSettings.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class ShakeBase; }
namespace SmoothShakePro { class Shaker; }

#define SMOOTHSHAKEPRO_SHAKEBASE__HOLDROUTINE_D__27_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD8D2450)
#define SMOOTHSHAKEPRO_SHAKEBASE__HOLDROUTINE_D__27_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD8D2660)
#define SMOOTHSHAKEPRO_SHAKEBASE__HOLDROUTINE_D__27_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD8D26A0)
#define SMOOTHSHAKEPRO_SHAKEBASE__HOLDROUTINE_D__27_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD8D2670)
#define SMOOTHSHAKEPRO_SHAKEBASE__HOLDROUTINE_D__27_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8D2440)
#define SMOOTHSHAKEPRO_SHAKEBASE__HOLDROUTINE_D__27__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D1D60)

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakeBase__HoldRoutine_d__27_TypeDefinitionIndex = 60328;

	class ShakeBase__HoldRoutine_d__27 : public ::System::Object
	{
	public:
		::SmoothShakePro::TimeSettings timeSettings; // 0x10
		::SmoothShakePro::ShakeBase* __4__this; // 0x40
		::System::Object* __2__current; // 0x48
		::SmoothShakePro::Shaker* shaker; // 0x50
		::UnityEngine::Vector3 phase; // 0x58
		::System::Single _t_5__2; // 0x64
		::System::Single duration; // 0x68
		::System::Int32 __1__state; // 0x6C
		::System::Int32 i; // 0x70

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__HOLDROUTINE_D__27__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__HOLDROUTINE_D__27_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__HOLDROUTINE_D__27_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__HOLDROUTINE_D__27_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__HOLDROUTINE_D__27_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__HOLDROUTINE_D__27_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
