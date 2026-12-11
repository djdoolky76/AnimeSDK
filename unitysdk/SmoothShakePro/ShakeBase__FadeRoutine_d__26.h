#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/TimeSettings.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Keyframe.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class ShakeBase; }
namespace SmoothShakePro { class Shaker; }
namespace UnityEngine { class AnimationCurve; }

#define SMOOTHSHAKEPRO_SHAKEBASE__FADEROUTINE_D__26_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD8D20D0)
#define SMOOTHSHAKEPRO_SHAKEBASE__FADEROUTINE_D__26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD8D23F0)
#define SMOOTHSHAKEPRO_SHAKEBASE__FADEROUTINE_D__26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD8D2430)
#define SMOOTHSHAKEPRO_SHAKEBASE__FADEROUTINE_D__26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD8D2400)
#define SMOOTHSHAKEPRO_SHAKEBASE__FADEROUTINE_D__26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8D20C0)
#define SMOOTHSHAKEPRO_SHAKEBASE__FADEROUTINE_D__26__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D1010)

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakeBase__FadeRoutine_d__26_TypeDefinitionIndex = 60327;

	class ShakeBase__FadeRoutine_d__26 : public ::System::Object
	{
	public:
		::SmoothShakePro::ShakeBase* __4__this; // 0x10
		::Il2CppArray<::UnityEngine::Keyframe>* _keys_5__2; // 0x18
		::System::Object* __2__current; // 0x20
		::SmoothShakePro::TimeSettings timeSettings; // 0x28
		::SmoothShakePro::Shaker* shaker; // 0x58
		::UnityEngine::AnimationCurve* curve; // 0x60
		::System::Single _tEnd_5__3; // 0x68
		::System::Boolean isFadingOut; // 0x6C
		::System::Byte _padding0[0x3];
		::System::Int32 __1__state; // 0x70
		::System::Single _t_5__4; // 0x74
		::System::Int32 i; // 0x78
		::UnityEngine::Vector3 phase; // 0x7C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__FADEROUTINE_D__26__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__FADEROUTINE_D__26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__FADEROUTINE_D__26_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__FADEROUTINE_D__26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__FADEROUTINE_D__26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__FADEROUTINE_D__26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
