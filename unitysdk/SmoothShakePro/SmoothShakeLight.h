#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/MultiShakeBase.h"
#include "unitysdk/SmoothShakePro/SmoothShakeLight_LightType.h"
#include "unitysdk/SmoothShakePro/SmoothShakeLight_ShakeToPreview.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class ShakeBasePreset; }
namespace SmoothShakePro { class Shaker; }
namespace SmoothShakePro { class SmoothShakeLightPreset; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }
namespace UnityEngine::Rendering::Universal { class Light2D; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_APPLYPRESETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD8CA890)
#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_APPLY_OFFSET UNITYSDK_OFFSET(0xD8CAD70)
#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8CA5A0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_GETLIGHTTYPE_OFFSET UNITYSDK_OFFSET(0xD8CA760)
#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8CB110)
#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_GETSHAKERS_OFFSET UNITYSDK_OFFSET(0xD8CB100)
#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_RESETDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8CA9E0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_SAVEDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8CAFA0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0xD8CAB60)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeLight_TypeDefinitionIndex = 60311;

	class SmoothShakeLight : public ::SmoothShakePro::MultiShakeBase
	{
	public:
		::SmoothShakePro::SmoothShakeLightPreset* preset; // 0x98
		::SmoothShakePro::SmoothShakeLight_LightType lightType; // 0xA0
		::System::Byte _padding0[0x4];
		::UnityEngine::Light* lightToShake; // 0xA8
		::UnityEngine::Rendering::Universal::Light2D* light2DToShake; // 0xB0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* intensityShake; // 0xB8
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* rangeShake; // 0xC0
		::SmoothShakePro::SmoothShakeLight_ShakeToPreview shakeToPreview; // 0xC8
		::System::Single startIntensity; // 0xCC
		::System::Single startRange; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_AWAKE_OFFSET))(this);
		}

		::System::Void ApplyPresetSettings(::SmoothShakePro::ShakeBasePreset* AF64D1F72F963429)
		{
			return ((::System::Void(*)(::PVOID, ::SmoothShakePro::ShakeBasePreset*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_APPLYPRESETSETTINGS_OFFSET))(this, AF64D1F72F963429);
		}

		::System::Void ResetDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_RESETDEFAULTVALUES_OFFSET))(this);
		}

		::System::Void Apply(::Il2CppArray<::UnityEngine::Vector3>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_APPLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SaveDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_SAVEDEFAULTVALUES_OFFSET))(this);
		}

		::Il2CppArray<::SmoothShakePro::Shaker*>* GetShakers()
		{
			return ((::Il2CppArray<::SmoothShakePro::Shaker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_GETSHAKERS_OFFSET))(this);
		}

		::SmoothShakePro::SmoothShakeLight_LightType GetLightType()
		{
			return ((::SmoothShakePro::SmoothShakeLight_LightType(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_GETLIGHTTYPE_OFFSET))(this);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHT_GETMULTISHAKERS_OFFSET))(this);
		}
	};
}
