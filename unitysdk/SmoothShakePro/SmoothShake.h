#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/MultiShakeBase.h"
#include "unitysdk/SmoothShakePro/SmoothShake_ShakeToPreview.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class MultiVectorShaker; }
namespace SmoothShakePro { class ShakeBasePreset; }
namespace SmoothShakePro { class Shaker; }
namespace SmoothShakePro { class SmoothShakePreset; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKE_APPLYPRESETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD8CFD50)
#define SMOOTHSHAKEPRO_SMOOTHSHAKE_APPLY_OFFSET UNITYSDK_OFFSET(0xD8D0160)
#define SMOOTHSHAKEPRO_SMOOTHSHAKE_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8CFF90)
#define SMOOTHSHAKEPRO_SMOOTHSHAKE_GETCAM_OFFSET UNITYSDK_OFFSET(0xD8D00C0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKE_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8D0430)
#define SMOOTHSHAKEPRO_SMOOTHSHAKE_GETSHAKERS_OFFSET UNITYSDK_OFFSET(0xD8D0420)
#define SMOOTHSHAKEPRO_SMOOTHSHAKE_RESETDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8D06F0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKE_SAVEDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8D0C10)
#define SMOOTHSHAKEPRO_SMOOTHSHAKE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D08D0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShake_TypeDefinitionIndex = 60325;

	class SmoothShake : public ::SmoothShakePro::MultiShakeBase
	{
	public:
		::SmoothShakePro::SmoothShakePreset* preset; // 0x98
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* positionShake; // 0xA0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* rotationShake; // 0xA8
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* scaleShake; // 0xB0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* FOVShake; // 0xB8
		::SmoothShakePro::SmoothShake_ShakeToPreview shakeToPreview; // 0xC0
		::UnityEngine::Vector3 startPosition; // 0xC4
		::UnityEngine::Vector3 startRotation; // 0xD0
		::UnityEngine::Vector3 startScale; // 0xDC
		::System::Single startFOV; // 0xE8
		::System::Byte _padding0[0x4];
		::UnityEngine::Camera* cam; // 0xF0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKE__CTOR_OFFSET))(this);
		}

		::System::Void ApplyPresetSettings(::SmoothShakePro::ShakeBasePreset* AF64D1F72F963429)
		{
			return ((::System::Void(*)(::PVOID, ::SmoothShakePro::ShakeBasePreset*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKE_APPLYPRESETSETTINGS_OFFSET))(this, AF64D1F72F963429);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKE_AWAKE_OFFSET))(this);
		}

		::System::Void Apply(::Il2CppArray<::UnityEngine::Vector3>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKE_APPLY_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::SmoothShakePro::Shaker*>* GetShakers()
		{
			return ((::Il2CppArray<::SmoothShakePro::Shaker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKE_GETSHAKERS_OFFSET))(this);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKE_GETMULTISHAKERS_OFFSET))(this);
		}

		::System::Void ResetDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKE_RESETDEFAULTVALUES_OFFSET))(this);
		}

		::UnityEngine::Camera* GetCam()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKE_GETCAM_OFFSET))(this);
		}

		::System::Void SaveDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKE_SAVEDEFAULTVALUES_OFFSET))(this);
		}
	};
}
