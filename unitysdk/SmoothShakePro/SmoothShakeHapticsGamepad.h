#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/MultiShakeBase.h"
#include "unitysdk/SmoothShakePro/SmoothShakeHapticsGamepad_GamepadSelectionMethod.h"
#include "unitysdk/SmoothShakePro/SmoothShakeHapticsGamepad_ShakeToPreview.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class ShakeBasePreset; }
namespace SmoothShakePro { class Shaker; }
namespace SmoothShakePro { class SmoothShakeHapticsGamepadPreset; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::InputSystem { class Gamepad; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_APPLYPRESETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD8D8B40)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_APPLY_OFFSET UNITYSDK_OFFSET(0xD8D8600)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8D8A90)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_GETGAMEPAD_OFFSET UNITYSDK_OFFSET(0xD8D8110)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8D8C70)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_GETSHAKERS_OFFSET UNITYSDK_OFFSET(0xD8D8860)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_RESETDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8D8330)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_SAVEDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8D80F0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_STOPMOTORAFTERDELAY_OFFSET UNITYSDK_OFFSET(0xD8D85A0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D8870)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeHapticsGamepad_TypeDefinitionIndex = 60352;

	class SmoothShakeHapticsGamepad : public ::SmoothShakePro::MultiShakeBase
	{
	public:
		::SmoothShakePro::SmoothShakeHapticsGamepadPreset* preset; // 0x98
		::SmoothShakePro::SmoothShakeHapticsGamepad_GamepadSelectionMethod gamepadSelectionMethod; // 0xA0
		::System::Int32 customIndex; // 0xA4
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* lowFrequencyMotorShake; // 0xA8
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* highFrequencyMotorShake; // 0xB0
		::SmoothShakePro::SmoothShakeHapticsGamepad_ShakeToPreview shakeToPreview; // 0xB8
		::System::Byte _padding0[0x4];
		::UnityEngine::InputSystem::Gamepad* pad; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD__CTOR_OFFSET))(this);
		}

		::System::Void SaveDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_SAVEDEFAULTVALUES_OFFSET))(this);
		}

		::System::Void ResetDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_RESETDEFAULTVALUES_OFFSET))(this);
		}

		::System::Void Apply(::Il2CppArray<::UnityEngine::Vector3>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_APPLY_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::SmoothShakePro::Shaker*>* GetShakers()
		{
			return ((::Il2CppArray<::SmoothShakePro::Shaker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_GETSHAKERS_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_AWAKE_OFFSET))(this);
		}

		::System::Void ApplyPresetSettings(::SmoothShakePro::ShakeBasePreset* AF64D1F72F963429)
		{
			return ((::System::Void(*)(::PVOID, ::SmoothShakePro::ShakeBasePreset*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_APPLYPRESETSETTINGS_OFFSET))(this, AF64D1F72F963429);
		}

		::UnityEngine::InputSystem::Gamepad* GetGamepad()
		{
			return ((::UnityEngine::InputSystem::Gamepad*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_GETGAMEPAD_OFFSET))(this);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_GETMULTISHAKERS_OFFSET))(this);
		}

		::System::Collections::IEnumerator* StopMotorAfterDelay(::UnityEngine::InputSystem::Gamepad* B98F79D3CB08C631, ::System::Single E88D248FCFA01754)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::UnityEngine::InputSystem::Gamepad*, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPAD_STOPMOTORAFTERDELAY_OFFSET))(this, B98F79D3CB08C631, E88D248FCFA01754);
		}
	};
}
