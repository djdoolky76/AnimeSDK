#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/MultiShakeBase.h"
#include "unitysdk/SmoothShakePro/SmoothShakeCinemachine_ShakeToPreview.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CinemachineCameraOffset;
class CinemachineRecomposer;
namespace Cinemachine { class CinemachineFreeLook; }
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class MultiVectorShaker; }
namespace SmoothShakePro { class ShakeBasePreset; }
namespace SmoothShakePro { class Shaker; }
namespace SmoothShakePro { class SmoothShakeCinemachinePreset; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_APPLYPRESETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD8D7420)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_APPLY_OFFSET UNITYSDK_OFFSET(0xD8D7830)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8D7600)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8D72D0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_GETREFERENCES_OFFSET UNITYSDK_OFFSET(0xD8D6F20)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_GETSHAKERS_OFFSET UNITYSDK_OFFSET(0xD8D6AC0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_RESETDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8D6D80)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_SAVEDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8D76B0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D6AD0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeCinemachine_TypeDefinitionIndex = 60342;

	class SmoothShakeCinemachine : public ::SmoothShakePro::MultiShakeBase
	{
	public:
		::SmoothShakePro::SmoothShakeCinemachinePreset* preset; // 0x98
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* positionShake; // 0xA0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* rotationShake; // 0xA8
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* FOVShake; // 0xB0
		::SmoothShakePro::SmoothShakeCinemachine_ShakeToPreview shakeToPreview; // 0xB8
		::UnityEngine::Vector3 startPosition; // 0xBC
		::UnityEngine::Vector3 startRotation; // 0xC8
		::System::Single startFOV; // 0xD4
		::Cinemachine::CinemachineVirtualCamera* cvcCam; // 0xD8
		::Cinemachine::CinemachineFreeLook* cflCam; // 0xE0
		::CinemachineCameraOffset* cinemachinePosOffset; // 0xE8
		::CinemachineRecomposer* cinemachineRotOffset; // 0xF0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::SmoothShakePro::Shaker*>* GetShakers()
		{
			return ((::Il2CppArray<::SmoothShakePro::Shaker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_GETSHAKERS_OFFSET))(this);
		}

		::System::Void ResetDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_RESETDEFAULTVALUES_OFFSET))(this);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_GETMULTISHAKERS_OFFSET))(this);
		}

		::System::Void ApplyPresetSettings(::SmoothShakePro::ShakeBasePreset* AF64D1F72F963429)
		{
			return ((::System::Void(*)(::PVOID, ::SmoothShakePro::ShakeBasePreset*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_APPLYPRESETSETTINGS_OFFSET))(this, AF64D1F72F963429);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_AWAKE_OFFSET))(this);
		}

		::System::Void SaveDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_SAVEDEFAULTVALUES_OFFSET))(this);
		}

		::System::Void Apply(::Il2CppArray<::UnityEngine::Vector3>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_APPLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GetReferences()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINE_GETREFERENCES_OFFSET))(this);
		}
	};
}
