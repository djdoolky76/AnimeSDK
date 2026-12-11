#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/TimeSettings.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class ShakeBase; }
namespace SmoothShakePro { class Shaker; }

#define SMOOTHSHAKEPRO_SHAKEBASE__SHAKEROUTINE_D__25_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD8D26C0)
#define SMOOTHSHAKEPRO_SHAKEBASE__SHAKEROUTINE_D__25_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD8D2B00)
#define SMOOTHSHAKEPRO_SHAKEBASE__SHAKEROUTINE_D__25_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD8D2B40)
#define SMOOTHSHAKEPRO_SHAKEBASE__SHAKEROUTINE_D__25_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD8D2B10)
#define SMOOTHSHAKEPRO_SHAKEBASE__SHAKEROUTINE_D__25_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8D26B0)
#define SMOOTHSHAKEPRO_SHAKEBASE__SHAKEROUTINE_D__25__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D1ED0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakeBase__ShakeRoutine_d__25_TypeDefinitionIndex = 60329;

	class ShakeBase__ShakeRoutine_d__25 : public ::System::Object
	{
	public:
		::SmoothShakePro::TimeSettings timeSettings; // 0x10
		::System::Object* __2__current; // 0x40
		::SmoothShakePro::Shaker* shaker; // 0x48
		::SmoothShakePro::ShakeBase* __4__this; // 0x50
		::UnityEngine::Vector3 _phase_5__2; // 0x58
		::System::Int32 i; // 0x64
		::System::Int32 __1__state; // 0x68

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__SHAKEROUTINE_D__25__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__SHAKEROUTINE_D__25_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__SHAKEROUTINE_D__25_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__SHAKEROUTINE_D__25_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__SHAKEROUTINE_D__25_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__SHAKEROUTINE_D__25_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
