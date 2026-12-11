#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/Overrides.h"
#include "unitysdk/SmoothShakePro/ShakeBehaviourBase.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class MultiVectorShaker; }
namespace SmoothShakePro { class Shaker; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEPOSTPROCESSINGBEHAVIOUR_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8D43B0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEPOSTPROCESSINGBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D3170)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakePostProcessingBehaviour_TypeDefinitionIndex = 60336;

	class SmoothShakePostProcessingBehaviour : public ::SmoothShakePro::ShakeBehaviourBase
	{
	public:
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* saturationShake; // 0x38
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* vignetteCenterShake; // 0x40
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* bloomThresholdShake; // 0x48
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* depthOfFieldGaussianMaxRadiusShake; // 0x50
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* vignetteSmoothnessShake; // 0x58
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* lensDistortionIntensityShake; // 0x60
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* hueShiftShake; // 0x68
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* contrastShake; // 0x70
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* channelMixerGreenShake; // 0x78
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* bloomScatterShake; // 0x80
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* bloomIntensityShake; // 0x88
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* depthOfFieldGaussianStartEndShake; // 0x90
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* splitToningBalanceShake; // 0x98
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* colorLookupShake; // 0xA0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* postExposureShake; // 0xA8
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* chromaticAberrationShake; // 0xB0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* channelMixerRedShake; // 0xB8
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* lensDistortionCenterShake; // 0xC0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* depthOfFieldBokehFocalLengthShake; // 0xC8
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* lensDistortionXYMultiplierShake; // 0xD0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* vignetteIntensityShake; // 0xD8
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* channelMixerBlueShake; // 0xE0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* depthOfFieldBokehApertureShake; // 0xE8
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* whiteBalanceTemperatureShake; // 0xF0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* motionBlurShake; // 0xF8
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* whiteBalanceTintShake; // 0x100
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* paniniProjectionDistanceShake; // 0x108
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* paniniProjectionCropShake; // 0x110
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* lensDistortionScaleShake; // 0x118
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* filmGrainShake; // 0x120
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* weightShake; // 0x128
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* depthOfFieldBokehFocusDistanceShake; // 0x130
		::SmoothShakePro::Overrides overrides; // 0x138

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEPOSTPROCESSINGBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEPOSTPROCESSINGBEHAVIOUR_GETMULTISHAKERS_OFFSET))(this);
		}
	};
}
