#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakerProperty.h"
#include "unitysdk/SmoothShakePro/TimeSettings.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class ShakeBasePreset; }
namespace SmoothShakePro { class Shaker; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Coroutine; }

#define SMOOTHSHAKEPRO_SHAKEBASE_APPLYSUM_OFFSET UNITYSDK_OFFSET(0xD8CFAE0)
#define SMOOTHSHAKEPRO_SHAKEBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8D12A0)
#define SMOOTHSHAKEPRO_SHAKEBASE_CLEARAFTERFINISHED_OFFSET UNITYSDK_OFFSET(0xD8CEB50)
#define SMOOTHSHAKEPRO_SHAKEBASE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD8D1D70)
#define SMOOTHSHAKEPRO_SHAKEBASE_FADEROUTINE_OFFSET UNITYSDK_OFFSET(0xD8D0F60)
#define SMOOTHSHAKEPRO_SHAKEBASE_FORCESTOP_OFFSET UNITYSDK_OFFSET(0xD8D1330)
#define SMOOTHSHAKEPRO_SHAKEBASE_GET_ISSHAKING_OFFSET UNITYSDK_OFFSET(0xD8D1020)
#define SMOOTHSHAKEPRO_SHAKEBASE_HOLDROUTINE_OFFSET UNITYSDK_OFFSET(0xD8D1CC0)
#define SMOOTHSHAKEPRO_SHAKEBASE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD8D15E0)
#define SMOOTHSHAKEPRO_SHAKEBASE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD8D1280)
#define SMOOTHSHAKEPRO_SHAKEBASE_RANDOMPHASE_OFFSET UNITYSDK_OFFSET(0xD8D1030)
#define SMOOTHSHAKEPRO_SHAKEBASE_SCALEDDELTATIME_OFFSET UNITYSDK_OFFSET(0xD8D1E70)
#define SMOOTHSHAKEPRO_SHAKEBASE_SETSHAKERPROPERTY_1_OFFSET UNITYSDK_OFFSET(0xD8D1EE0)
#define SMOOTHSHAKEPRO_SHAKEBASE_SETSHAKERPROPERTY_OFFSET UNITYSDK_OFFSET(0xD8D1640)
#define SMOOTHSHAKEPRO_SHAKEBASE_SET_ISSHAKING_OFFSET UNITYSDK_OFFSET(0xD8D0F50)
#define SMOOTHSHAKEPRO_SHAKEBASE_SHAKEROUTINE_OFFSET UNITYSDK_OFFSET(0xD8CECB0)
#define SMOOTHSHAKEPRO_SHAKEBASE_STARTSHAKE_1_OFFSET UNITYSDK_OFFSET(0xD8C7BE0)
#define SMOOTHSHAKEPRO_SHAKEBASE_STARTSHAKE_OFFSET UNITYSDK_OFFSET(0xD8D1A90)
#define SMOOTHSHAKEPRO_SHAKEBASE_START_OFFSET UNITYSDK_OFFSET(0xD8C6650)
#define SMOOTHSHAKEPRO_SHAKEBASE_STOPSHAKE_OFFSET UNITYSDK_OFFSET(0xD8D1630)
#define SMOOTHSHAKEPRO_SHAKEBASE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD8D15F0)
#define SMOOTHSHAKEPRO_SHAKEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C6A60)

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakeBase_TypeDefinitionIndex = 60330;

	class ShakeBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean runtimePresetEditing; // 0x20
		::System::Byte _padding0[0x7];
		::SmoothShakePro::TimeSettings timeSettings; // 0x28
		::System::Single amplitudeMultiplier; // 0x58
		::System::Single previousMultiplier; // 0x5C
		::System::Boolean willStop; // 0x60
		::System::Boolean _isShaking; // 0x61
		::System::Boolean initialized; // 0x62
		::System::Byte _padding1[0x5];
		::Il2CppArray<::SmoothShakePro::Shaker*>* shakers; // 0x68
		::Il2CppArray<::System::Single>* fadeValues; // 0x70
		::System::Collections::Generic::List_1<::UnityEngine::Coroutine*>* activeShakeRoutines; // 0x78
		::UnityEngine::Coroutine* clearAfterFinished; // 0x80
		::Il2CppArray<::UnityEngine::Vector3>* sum; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE__CTOR_OFFSET))(this);
		}

		::System::Void set_isShaking(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_SET_ISSHAKING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::IEnumerator* FadeRoutine(::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::SmoothShakePro::Shaker* A96AB1B7151017D6, ::SmoothShakePro::TimeSettings E6DFC0A7CE096B12, ::System::Boolean AC08F0799BE2EFB6, ::System::Int32 A9C7618D29BF4DC0, ::UnityEngine::Vector3 A141A71F2C4423C9)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::SmoothShakePro::Shaker*, ::SmoothShakePro::TimeSettings, ::System::Boolean, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_FADEROUTINE_OFFSET))(this, FF7CBD80374EBF06, A96AB1B7151017D6, E6DFC0A7CE096B12, AC08F0799BE2EFB6, A9C7618D29BF4DC0, A141A71F2C4423C9);
		}

		::System::Boolean get_isShaking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_GET_ISSHAKING_OFFSET))(this);
		}

		::UnityEngine::Vector3 RandomPhase(::SmoothShakePro::Shaker* A96AB1B7151017D6)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::SmoothShakePro::Shaker*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_RANDOMPHASE_OFFSET))(this, A96AB1B7151017D6);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_ONVALIDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_AWAKE_OFFSET))(this);
		}

		::System::Void ForceStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_FORCESTOP_OFFSET))(this);
		}

		::System::Void ApplySum()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_APPLYSUM_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_UPDATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_START_OFFSET))(this);
		}

		::System::Void StopShake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_STOPSHAKE_OFFSET))(this);
		}

		::System::Void SetShakerProperty(::System::Int32 FB6711B978A81608, ::UnityEngine::Vector3 E195662459BB85EA, ::SmoothShakePro::ShakerProperty E4A14B299BA7D990, ::System::Boolean E201835F471F7F94)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::SmoothShakePro::ShakerProperty, ::System::Boolean))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_SETSHAKERPROPERTY_OFFSET))(this, FB6711B978A81608, E195662459BB85EA, E4A14B299BA7D990, E201835F471F7F94);
		}

		::System::Void StartShake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_STARTSHAKE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* HoldRoutine(::System::Single AFD5C6E23FE127FA, ::SmoothShakePro::Shaker* A96AB1B7151017D6, ::SmoothShakePro::TimeSettings E6DFC0A7CE096B12, ::System::Int32 A9C7618D29BF4DC0, ::UnityEngine::Vector3 A141A71F2C4423C9)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single, ::SmoothShakePro::Shaker*, ::SmoothShakePro::TimeSettings, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_HOLDROUTINE_OFFSET))(this, AFD5C6E23FE127FA, A96AB1B7151017D6, E6DFC0A7CE096B12, A9C7618D29BF4DC0, A141A71F2C4423C9);
		}

		::System::Void StartShake_1(::SmoothShakePro::ShakeBasePreset* AF64D1F72F963429)
		{
			return ((::System::Void(*)(::PVOID, ::SmoothShakePro::ShakeBasePreset*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_STARTSHAKE_1_OFFSET))(this, AF64D1F72F963429);
		}

		::System::Void Execute(::SmoothShakePro::Shaker* A96AB1B7151017D6, ::SmoothShakePro::TimeSettings E6DFC0A7CE096B12, ::System::Int32 A9C7618D29BF4DC0, ::UnityEngine::Vector3 A141A71F2C4423C9)
		{
			return ((::System::Void(*)(::PVOID, ::SmoothShakePro::Shaker*, ::SmoothShakePro::TimeSettings, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_EXECUTE_OFFSET))(this, A96AB1B7151017D6, E6DFC0A7CE096B12, A9C7618D29BF4DC0, A141A71F2C4423C9);
		}

		::System::Single ScaledDeltatime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_SCALEDDELTATIME_OFFSET))(this);
		}

		::System::Collections::IEnumerator* ClearAfterFinished()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_CLEARAFTERFINISHED_OFFSET))(this);
		}

		::System::Collections::IEnumerator* ShakeRoutine(::SmoothShakePro::Shaker* A96AB1B7151017D6, ::SmoothShakePro::TimeSettings E6DFC0A7CE096B12, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::SmoothShakePro::Shaker*, ::SmoothShakePro::TimeSettings, ::System::Int32))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_SHAKEROUTINE_OFFSET))(this, A96AB1B7151017D6, E6DFC0A7CE096B12, A9C7618D29BF4DC0);
		}

		::System::Void SetShakerProperty_1(::System::Int32 FB6711B978A81608, ::System::Single E195662459BB85EA, ::SmoothShakePro::ShakerProperty E4A14B299BA7D990, ::System::Boolean E201835F471F7F94)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::SmoothShakePro::ShakerProperty, ::System::Boolean))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASE_SETSHAKERPROPERTY_1_OFFSET))(this, FB6711B978A81608, E195662459BB85EA, E4A14B299BA7D990, E201835F471F7F94);
		}
	};
}
