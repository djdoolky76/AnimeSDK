#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeSimulation_ShakePhase.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/SmoothShakePro/TimeSettings.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class Shaker; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class AnimationCurve; }

#define SMOOTHSHAKEPRO_SHAKESIMULATION_COMPUTEFADEVALUE_OFFSET UNITYSDK_OFFSET(0xD8CB7D0)
#define SMOOTHSHAKEPRO_SHAKESIMULATION_DETERMINESHAKEPHASE_OFFSET UNITYSDK_OFFSET(0xD8CB8D0)
#define SMOOTHSHAKEPRO_SHAKESIMULATION_EVALUATEFADEVALUE_OFFSET UNITYSDK_OFFSET(0xD8CC040)
#define SMOOTHSHAKEPRO_SHAKESIMULATION_EVALUATEMULTISHAKER_OFFSET UNITYSDK_OFFSET(0xD8CB900)
#define SMOOTHSHAKEPRO_SHAKESIMULATION_RELATIVETIMESETTINGS_OFFSET UNITYSDK_OFFSET(0xD8CB6B0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakeSimulation_TypeDefinitionIndex = 60315;

	class ShakeSimulation : public ::System::Object
	{
	public:
		static ::SmoothShakePro::TimeSettings RelativeTimeSettings(::SmoothShakePro::Shaker* A96AB1B7151017D6, ::SmoothShakePro::TimeSettings E6DFC0A7CE096B12)
		{
			return ((::SmoothShakePro::TimeSettings(*)(::SmoothShakePro::Shaker*, ::SmoothShakePro::TimeSettings))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKESIMULATION_RELATIVETIMESETTINGS_OFFSET))(A96AB1B7151017D6, E6DFC0A7CE096B12);
		}

		static ::System::Single ComputeFadeValue(::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AC08F0799BE2EFB6, ::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKESIMULATION_COMPUTEFADEVALUE_OFFSET))(FF7CBD80374EBF06, AFD5C6E23FE127FA, AC08F0799BE2EFB6, E3528DD04464D710);
		}

		static ::SmoothShakePro::ShakeSimulation_ShakePhase DetermineShakePhase(::System::Single E3528DD04464D710, ::SmoothShakePro::TimeSettings E6DFC0A7CE096B12)
		{
			return ((::SmoothShakePro::ShakeSimulation_ShakePhase(*)(::System::Single, ::SmoothShakePro::TimeSettings))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKESIMULATION_DETERMINESHAKEPHASE_OFFSET))(E3528DD04464D710, E6DFC0A7CE096B12);
		}

		static ::UnityEngine::Vector3 EvaluateMultiShaker(::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>* F2E39086D7127BA8, ::SmoothShakePro::TimeSettings E6DFC0A7CE096B12, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::Vector3(*)(::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*, ::SmoothShakePro::TimeSettings, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKESIMULATION_EVALUATEMULTISHAKER_OFFSET))(F2E39086D7127BA8, E6DFC0A7CE096B12, E3528DD04464D710);
		}

		static ::System::Single EvaluateFadeValue(::SmoothShakePro::Shaker* A96AB1B7151017D6, ::SmoothShakePro::TimeSettings E6DFC0A7CE096B12, ::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::SmoothShakePro::Shaker*, ::SmoothShakePro::TimeSettings, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKESIMULATION_EVALUATEFADEVALUE_OFFSET))(A96AB1B7151017D6, E6DFC0A7CE096B12, E3528DD04464D710);
		}
	};
}
