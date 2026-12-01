#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESGeneratedPlugin.h"

class VolumetricMist;
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x147B99C0)
#define MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_DCCOOAPCICG_OFFSET UNITYSDK_OFFSET(0x147B90B0)
#define MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x147B9A60)
#define MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x147B8C00)
#define MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_JDNOCCCIGOC_OFFSET UNITYSDK_OFFSET(0x147B99D0)
#define MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_MHPNDNIDBLF_OFFSET UNITYSDK_OFFSET(0x147B9530)
#define MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x147B8F30)
#define MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_NKFAIBCECKF_OFFSET UNITYSDK_OFFSET(0x147B9750)
#define MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_OGBKLHBPBJP_OFFSET UNITYSDK_OFFSET(0x147B9AF0)
#define MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_PMNHMLEDCHK_OFFSET UNITYSDK_OFFSET(0x147B9710)
#define MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST__CTOR_OFFSET UNITYSDK_OFFSET(0x147B9790)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESVolumetricMist_TypeDefinitionIndex = 82331;

	class ESVolumetricMist : public ::MoleMole::EffectSimulate::ESGeneratedPlugin
	{
	public:
		// static const ::System::Int32 DrawOrder = 0x14; // 0x0
		::VolumetricMist* _volumetricMist; // 0x60
		::MoleMole::EffectSimulate::FloatKeyframeCurve* volumetricMistDensityCurve; // 0x68
		::System::Single _volumetricMistDensityLastValue; // 0x70
		::System::Boolean _volumetricMistDensityChanged; // 0x74
		::System::Byte _padding0[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* volumetricMistCoverageCurve; // 0x78
		::System::Single _volumetricMistCoverageLastValue; // 0x80
		::System::Boolean _volumetricMistCoverageChanged; // 0x84
		::System::Byte _padding1[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* volumetricMistFallOffCurve; // 0x88
		::System::Single _volumetricMistFallOffLastValue; // 0x90
		::System::Boolean _volumetricMistFallOffChanged; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void MJPNJNDNLIE(::System::Boolean CHNONNLEDNK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_MJPNJNDNLIE_OFFSET))(this, CHNONNLEDNK);
		}

		::System::Void DCCOOAPCICG(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_DCCOOAPCICG_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void MHPNDNIDBLF(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_MHPNDNIDBLF_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Boolean PMNHMLEDCHK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_PMNHMLEDCHK_OFFSET))(this);
		}

		::System::Boolean NKFAIBCECKF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_NKFAIBCECKF_OFFSET))(this);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean JDNOCCCIGOC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_JDNOCCCIGOC_OFFSET))(this);
		}

		::System::Void DDIGBPNLHBD(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_DDIGBPNLHBD_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean OGBKLHBPBJP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVOLUMETRICMIST_OGBKLHBPBJP_OFFSET))(this);
		}
	};
}
