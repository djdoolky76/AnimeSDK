#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPBatch/BatchItemValueType.h"
#include "unitysdk/MoleMole/EffectSimulate/ESMatVectorAnimation_CGFOAKPNCPP.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace MoleMole::EffectSimulate { class Vector4Curve; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_BGLDELGFEGB_OFFSET UNITYSDK_OFFSET(0x195158B0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_COPCGMEOJPG_OFFSET UNITYSDK_OFFSET(0x19515FD0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_DEDPLCENFAN_OFFSET UNITYSDK_OFFSET(0x19516190)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_GET_WKEYFRAME_OFFSET UNITYSDK_OFFSET(0x19516470)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_GET_XKEYFRAME_OFFSET UNITYSDK_OFFSET(0x195161D0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_GET_YKEYFRAME_OFFSET UNITYSDK_OFFSET(0x195162B0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_GET_ZKEYFRAME_OFFSET UNITYSDK_OFFSET(0x19516390)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_HOMADPBJOOE_OFFSET UNITYSDK_OFFSET(0x19515FE0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_JMLJGCBNIOL_OFFSET UNITYSDK_OFFSET(0x195160F0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_LFAEFFEILHC_OFFSET UNITYSDK_OFFSET(0x195165F0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_OCOLCODKLGH_OFFSET UNITYSDK_OFFSET(0x19516070)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_ONGINLLIIJG_OFFSET UNITYSDK_OFFSET(0x19515AC0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_PAJJKJANLJN_OFFSET UNITYSDK_OFFSET(0x19515830)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_SET_WKEYFRAME_OFFSET UNITYSDK_OFFSET(0x195164C0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_SET_XKEYFRAME_OFFSET UNITYSDK_OFFSET(0x19516220)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_SET_YKEYFRAME_OFFSET UNITYSDK_OFFSET(0x19516300)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_SET_ZKEYFRAME_OFFSET UNITYSDK_OFFSET(0x195163E0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x19516550)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESMatVectorAnimation_TypeDefinitionIndex = 53061;

	class ESMatVectorAnimation
	{
	public:
		::System::Single xBaseVal; // 0xB8
		::System::Single yBaseVal; // 0xBC
		::System::Single zBaseVal; // 0xC0
		::System::Single wBaseVal; // 0xC4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector4 PAJJKJANLJN(::UnityEngine::Vector4 BNAKFKHPKDO, ::UnityEngine::NAPBatch::BatchItemValueType& JJBDHCABOFN)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Vector4, ::UnityEngine::NAPBatch::BatchItemValueType&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_PAJJKJANLJN_OFFSET))(this, BNAKFKHPKDO, JJBDHCABOFN);
		}

		::UnityEngine::Vector4 BGLDELGFEGB()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_BGLDELGFEGB_OFFSET))(this);
		}

		::System::String* ONGINLLIIJG(::MoleMole::EffectSimulate::Vector4Curve* FDNFBJFBAMJ, ::System::Single LNACKEELBPK, ::System::Single BNAKFKHPKDO, ::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::String*(*)(::PVOID, ::MoleMole::EffectSimulate::Vector4Curve*, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_ONGINLLIIJG_OFFSET))(this, FDNFBJFBAMJ, LNACKEELBPK, BNAKFKHPKDO, NKEKHKDPNKD);
		}

		::System::Void OCOLCODKLGH(::UnityEngine::MaterialPropertyBlock* GAAEGLNJGFM, ::UnityEngine::Vector4 BNAKFKHPKDO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_OCOLCODKLGH_OFFSET))(this, GAAEGLNJGFM, BNAKFKHPKDO);
		}

		::UnityEngine::Vector4 JMLJGCBNIOL(::UnityEngine::MaterialPropertyBlock* GAAEGLNJGFM)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_JMLJGCBNIOL_OFFSET))(this, GAAEGLNJGFM);
		}

		::System::Collections::Generic::List_1<::System::String*>* DEDPLCENFAN()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_DEDPLCENFAN_OFFSET))(this);
		}

		::System::Single get_xKeyFrame()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_GET_XKEYFRAME_OFFSET))(this);
		}

		::System::Void set_xKeyFrame(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_SET_XKEYFRAME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single get_yKeyFrame()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_GET_YKEYFRAME_OFFSET))(this);
		}

		::System::Void set_yKeyFrame(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_SET_YKEYFRAME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single get_zKeyFrame()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_GET_ZKEYFRAME_OFFSET))(this);
		}

		::System::Void set_zKeyFrame(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_SET_ZKEYFRAME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single get_wKeyFrame()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_GET_WKEYFRAME_OFFSET))(this);
		}

		::System::Void set_wKeyFrame(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_SET_WKEYFRAME_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::System::Single COPCGMEOJPG(::System::Single MHKJHPKDFBG, ::MoleMole::EffectSimulate::ESMatVectorAnimation_CGFOAKPNCPP& param_1)
		{
			return ((::System::Single(*)(::System::Single, ::MoleMole::EffectSimulate::ESMatVectorAnimation_CGFOAKPNCPP&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_COPCGMEOJPG_OFFSET))(MHKJHPKDFBG, param_1);
		}

		static ::System::Void HOMADPBJOOE(::UnityEngine::AnimationCurve* IIBNFLOGHFJ, ::System::Single PILNLJHEFIH, ::MoleMole::EffectSimulate::ESMatVectorAnimation_CGFOAKPNCPP& param_2)
		{
			return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::MoleMole::EffectSimulate::ESMatVectorAnimation_CGFOAKPNCPP&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_HOMADPBJOOE_OFFSET))(IIBNFLOGHFJ, PILNLJHEFIH, param_2);
		}

		::System::Boolean LFAEFFEILHC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATVECTORANIMATION_LFAEFFEILHC_OFFSET))(this);
		}
	};
}
