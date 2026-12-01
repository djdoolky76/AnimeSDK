#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"

class NapGradient;
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_EFFECTSIMULATE_COLORCURVE_ADFKFEINBKB_OFFSET UNITYSDK_OFFSET(0x1DCCD030)
#define MOLEMOLE_EFFECTSIMULATE_COLORCURVE_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1DCCCDC0)
#define MOLEMOLE_EFFECTSIMULATE_COLORCURVE_DLMLNBMHJDP_OFFSET UNITYSDK_OFFSET(0x1DCCCEB0)
#define MOLEMOLE_EFFECTSIMULATE_COLORCURVE_GMAGGHMGIOC_OFFSET UNITYSDK_OFFSET(0x1DCCD410)
#define MOLEMOLE_EFFECTSIMULATE_COLORCURVE_MIGDJPOKJDE_OFFSET UNITYSDK_OFFSET(0x1DCCCFE0)
#define MOLEMOLE_EFFECTSIMULATE_COLORCURVE_MPENPHCHJEM_OFFSET UNITYSDK_OFFSET(0x1DCCD1A0)
#define MOLEMOLE_EFFECTSIMULATE_COLORCURVE_OHNCNHPNOEM_OFFSET UNITYSDK_OFFSET(0x1DCCD080)
#define MOLEMOLE_EFFECTSIMULATE_COLORCURVE_POEFOFKFIIP_OFFSET UNITYSDK_OFFSET(0x1DCCD110)
#define MOLEMOLE_EFFECTSIMULATE_COLORCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCCCF80)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ColorCurve_TypeDefinitionIndex = 46002;

	class ColorCurve
	{
	public:
		::NapGradient* gradient; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_COLORCURVE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color CHJNLPFIIMA(::System::Single IANBFFEKMCG, ::UnityEngine::Color GKIAOOOJNPA)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::Single, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_COLORCURVE_CHJNLPFIIMA_OFFSET))(this, IANBFFEKMCG, GKIAOOOJNPA);
		}

		::UnityEngine::Color DLMLNBMHJDP(::UnityEngine::Color HAKINBGPAOC, ::UnityEngine::Color IJDFBIBLEJA, ::System::Single FMFNCMCILOL)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_COLORCURVE_DLMLNBMHJDP_OFFSET))(this, HAKINBGPAOC, IJDFBIBLEJA, FMFNCMCILOL);
		}

		::System::Void MIGDJPOKJDE(::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_COLORCURVE_MIGDJPOKJDE_OFFSET))(this, NKEKHKDPNKD);
		}

		::System::Void ADFKFEINBKB(::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_COLORCURVE_ADFKFEINBKB_OFFSET))(this, NKEKHKDPNKD);
		}

		::UnityEngine::AnimationCurve* OHNCNHPNOEM(::System::Int32 NKEKHKDPNKD)
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_COLORCURVE_OHNCNHPNOEM_OFFSET))(this, NKEKHKDPNKD);
		}

		::System::Void POEFOFKFIIP(::System::Int32 NKEKHKDPNKD, ::System::Boolean BNAKFKHPKDO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_COLORCURVE_POEFOFKFIIP_OFFSET))(this, NKEKHKDPNKD, BNAKFKHPKDO);
		}

		::System::Boolean MPENPHCHJEM(::UnityEngine::Color PCFDCCAFEGO, ::UnityEngine::Color MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_COLORCURVE_MPENPHCHJEM_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::NapGradient* GMAGGHMGIOC(::System::Int32 JGMCICJGKID)
		{
			return ((::NapGradient*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_COLORCURVE_GMAGGHMGIOC_OFFSET))(this, JGMCICJGKID);
		}
	};
}
