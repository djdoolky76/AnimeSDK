#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace SmoothShakePro { class ShakeBase; }
namespace SmoothShakePro { class ShakeBehaviourBase; }
namespace SmoothShakePro { class Shaker; }

#define SMOOTHSHAKEPRO_SHAKEMIXERBASE_CALCULATEINPUTWEIGHT_OFFSET UNITYSDK_OFFSET(0xD8C3C10)
#define SMOOTHSHAKEPRO_SHAKEMIXERBASE_GETPHASE_OFFSET UNITYSDK_OFFSET(0xD8C3200)
#define SMOOTHSHAKEPRO_SHAKEMIXERBASE_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xD8C31B0)
#define SMOOTHSHAKEPRO_SHAKEMIXERBASE_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xD8C32C0)
#define SMOOTHSHAKEPRO_SHAKEMIXERBASE_PROCESSSHAKE_OFFSET UNITYSDK_OFFSET(0xD8C3360)
#define SMOOTHSHAKEPRO_SHAKEMIXERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C31F0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakeMixerBase_TypeDefinitionIndex = 60279;

	class ShakeMixerBase : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::Vector3>* sum; // 0x10
		::SmoothShakePro::ShakeBase* trackBinding; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEMIXERBASE__CTOR_OFFSET))(this);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEMIXERBASE_ONGRAPHSTART_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::UnityEngine::Vector3 GetPhase(::SmoothShakePro::Shaker* A96AB1B7151017D6)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::SmoothShakePro::Shaker*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEMIXERBASE_GETPHASE_OFFSET))(this, A96AB1B7151017D6);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEMIXERBASE_ONGRAPHSTOP_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void ProcessShake(::SmoothShakePro::ShakeBase* E3CBB8E89425DD33, ::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::Il2CppArray<::SmoothShakePro::ShakeBehaviourBase*>* F1970784717457B3)
		{
			return ((::System::Void(*)(::PVOID, ::SmoothShakePro::ShakeBase*, ::UnityEngine::Playables::Playable, ::Il2CppArray<::SmoothShakePro::ShakeBehaviourBase*>*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEMIXERBASE_PROCESSSHAKE_OFFSET))(this, E3CBB8E89425DD33, E24F2F5AE57FDDE6, F1970784717457B3);
		}

		::System::Single CalculateInputWeight(::System::Int32 A9C7618D29BF4DC0, ::System::Single AE668B8F14D6C190, ::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::Il2CppArray<::SmoothShakePro::ShakeBehaviourBase*>* F1970784717457B3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Single, ::UnityEngine::Playables::Playable, ::Il2CppArray<::SmoothShakePro::ShakeBehaviourBase*>*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEMIXERBASE_CALCULATEINPUTWEIGHT_OFFSET))(this, A9C7618D29BF4DC0, AE668B8F14D6C190, E24F2F5AE57FDDE6, F1970784717457B3);
		}
	};
}
