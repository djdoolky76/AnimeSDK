#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESUIMatFloatAnimation_EPDNFDEMNCL.h"

namespace MoleMole::EffectSimulate { class FloatCurve; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Material; }

#define MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_BGLDELGFEGB_OFFSET UNITYSDK_OFFSET(0x14ED2150)
#define MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_DEDPLCENFAN_OFFSET UNITYSDK_OFFSET(0x14ED2680)
#define MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_FFMEFIHDPCC_OFFSET UNITYSDK_OFFSET(0x14ED24F0)
#define MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_GET_XKEYFRAME_OFFSET UNITYSDK_OFFSET(0x14ED26C0)
#define MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_JMLJGCBNIOL_OFFSET UNITYSDK_OFFSET(0x14ED2610)
#define MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_LGEHMANMGBA_OFFSET UNITYSDK_OFFSET(0x14ED24E0)
#define MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_MALLCOLMHPD_OFFSET UNITYSDK_OFFSET(0x14ED2820)
#define MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_OCOLCODKLGH_OFFSET UNITYSDK_OFFSET(0x14ED2580)
#define MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_ONGINLLIIJG_OFFSET UNITYSDK_OFFSET(0x14ED22E0)
#define MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_SET_XKEYFRAME_OFFSET UNITYSDK_OFFSET(0x14ED2700)
#define MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x14ED2790)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESUIMatFloatAnimation_TypeDefinitionIndex = 54519;

	class ESUIMatFloatAnimation
	{
	public:
		::System::Single xBaseVal; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION__CTOR_OFFSET))(this);
		}

		::System::Single BGLDELGFEGB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_BGLDELGFEGB_OFFSET))(this);
		}

		::System::String* ONGINLLIIJG(::MoleMole::EffectSimulate::FloatCurve* FDNFBJFBAMJ, ::System::Single LNACKEELBPK, ::System::Single BNAKFKHPKDO, ::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::String*(*)(::PVOID, ::MoleMole::EffectSimulate::FloatCurve*, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_ONGINLLIIJG_OFFSET))(this, FDNFBJFBAMJ, LNACKEELBPK, BNAKFKHPKDO, NKEKHKDPNKD);
		}

		::System::Void OCOLCODKLGH(::UnityEngine::Material* HCAFNNCCBEP, ::System::Single BNAKFKHPKDO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_OCOLCODKLGH_OFFSET))(this, HCAFNNCCBEP, BNAKFKHPKDO);
		}

		::System::Single JMLJGCBNIOL(::UnityEngine::Material* HCAFNNCCBEP)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_JMLJGCBNIOL_OFFSET))(this, HCAFNNCCBEP);
		}

		::System::Collections::Generic::List_1<::System::String*>* DEDPLCENFAN()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_DEDPLCENFAN_OFFSET))(this);
		}

		::System::Single get_xKeyFrame()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_GET_XKEYFRAME_OFFSET))(this);
		}

		::System::Void set_xKeyFrame(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_SET_XKEYFRAME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean MALLCOLMHPD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_MALLCOLMHPD_OFFSET))(this);
		}

		static ::System::Void FFMEFIHDPCC(::UnityEngine::AnimationCurve* IIBNFLOGHFJ, ::System::Single PILNLJHEFIH, ::MoleMole::EffectSimulate::ESUIMatFloatAnimation_EPDNFDEMNCL& param_2)
		{
			return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::MoleMole::EffectSimulate::ESUIMatFloatAnimation_EPDNFDEMNCL&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_FFMEFIHDPCC_OFFSET))(IIBNFLOGHFJ, PILNLJHEFIH, param_2);
		}

		static ::System::Single LGEHMANMGBA(::System::Single MHKJHPKDFBG, ::MoleMole::EffectSimulate::ESUIMatFloatAnimation_EPDNFDEMNCL& param_1)
		{
			return ((::System::Single(*)(::System::Single, ::MoleMole::EffectSimulate::ESUIMatFloatAnimation_EPDNFDEMNCL&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIMATFLOATANIMATION_LGEHMANMGBA_OFFSET))(MHKJHPKDFBG, param_1);
		}
	};
}
