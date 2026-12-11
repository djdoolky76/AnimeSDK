#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/Shaker_NoiseType.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define SMOOTHSHAKEPRO_SHAKER_EVALUATEBASE_OFFSET UNITYSDK_OFFSET(0xD8C46D0)
#define SMOOTHSHAKEPRO_SHAKER_EVALUATEBROWNIANNOISE_OFFSET UNITYSDK_OFFSET(0xD8CC290)
#define SMOOTHSHAKEPRO_SHAKER_EVALUATECUSTOM_OFFSET UNITYSDK_OFFSET(0xD8CC1A0)
#define SMOOTHSHAKEPRO_SHAKER_EVALUATEGAUSSIANNOISE_OFFSET UNITYSDK_OFFSET(0xD8CC3A0)
#define SMOOTHSHAKEPRO_SHAKER_EVALUATEPERLINNOISE_OFFSET UNITYSDK_OFFSET(0xD8CC340)
#define SMOOTHSHAKEPRO_SHAKER_EVALUATESAWTOOTH_OFFSET UNITYSDK_OFFSET(0xD8CC260)
#define SMOOTHSHAKEPRO_SHAKER_EVALUATESINEWAVE_OFFSET UNITYSDK_OFFSET(0xD8CC250)
#define SMOOTHSHAKEPRO_SHAKER_EVALUATESQUAREWAVE_OFFSET UNITYSDK_OFFSET(0xD8CC300)
#define SMOOTHSHAKEPRO_SHAKER_EVALUATETRIANGLEWAVE_OFFSET UNITYSDK_OFFSET(0xD8CC1F0)
#define SMOOTHSHAKEPRO_SHAKER_EVALUATEWHITENOISE_OFFSET UNITYSDK_OFFSET(0xD8CC380)
#define SMOOTHSHAKEPRO_SHAKER_GETAMPLITUDE_OFFSET UNITYSDK_OFFSET(0xD8CC370)
#define SMOOTHSHAKEPRO_SHAKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C4A20)

namespace SmoothShakePro
{
	inline static constexpr unsigned int Shaker_TypeDefinitionIndex = 60317;

	class Shaker : public ::System::Object
	{
	public:
		::SmoothShakePro::Shaker_NoiseType noiseType; // 0x10
		::System::Single input; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKER__CTOR_OFFSET))(this);
		}

		::System::Single EvaluateCustom(::System::Single E3528DD04464D710, ::System::Single A141A71F2C4423C9, ::System::Single F29D4AD88FC07C80, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKER_EVALUATECUSTOM_OFFSET))(this, E3528DD04464D710, A141A71F2C4423C9, F29D4AD88FC07C80, FF7CBD80374EBF06);
		}

		::System::Single EvaluateTrianglewave(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKER_EVALUATETRIANGLEWAVE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Single EvaluateSinewave(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKER_EVALUATESINEWAVE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Single EvaluateSawtooth(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKER_EVALUATESAWTOOTH_OFFSET))(this, E3528DD04464D710);
		}

		::System::Single EvaluateBrownianNoise(::System::Single B4444B95605ACF2D, ::System::Single AE3F2F42F46BE3D8)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKER_EVALUATEBROWNIANNOISE_OFFSET))(this, B4444B95605ACF2D, AE3F2F42F46BE3D8);
		}

		::System::Single EvaluateSquarewave(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKER_EVALUATESQUAREWAVE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Single EvaluatePerlinNoise(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKER_EVALUATEPERLINNOISE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Single EvaluateBase(::System::Single E3528DD04464D710, ::System::Single AB2324872E0F6A3A, ::System::Single F29D4AD88FC07C80, ::System::Single A9B543FB0CE9D405, ::System::Single A141A71F2C4423C9, ::System::Single B4444B95605ACF2D, ::System::Single AE3F2F42F46BE3D8, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::System::Boolean FA6E1FA2A484DB7A, ::System::Single F2DFB62BAB4F45EF)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKER_EVALUATEBASE_OFFSET))(this, E3528DD04464D710, AB2324872E0F6A3A, F29D4AD88FC07C80, A9B543FB0CE9D405, A141A71F2C4423C9, B4444B95605ACF2D, AE3F2F42F46BE3D8, FF7CBD80374EBF06, FA6E1FA2A484DB7A, F2DFB62BAB4F45EF);
		}

		::System::Single GetAmplitude(::System::Single AB2324872E0F6A3A, ::System::Single F2DFB62BAB4F45EF)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKER_GETAMPLITUDE_OFFSET))(this, AB2324872E0F6A3A, F2DFB62BAB4F45EF);
		}

		::System::Single EvaluateWhiteNoise()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKER_EVALUATEWHITENOISE_OFFSET))(this);
		}

		::System::Single EvaluateGaussianNoise()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKER_EVALUATEGAUSSIANNOISE_OFFSET))(this);
		}
	};
}
