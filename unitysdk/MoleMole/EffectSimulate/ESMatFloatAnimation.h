#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPBatch/BatchItemValueType.h"
#include "unitysdk/MoleMole/EffectSimulate/ESMatFloatAnimation_LMEPLPKDMFJ.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace MoleMole::EffectSimulate { class FloatCurve; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_BGLDELGFEGB_OFFSET UNITYSDK_OFFSET(0x1C29C000)
#define MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_COPCGMEOJPG_OFFSET UNITYSDK_OFFSET(0x1C29C3F0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_DEDPLCENFAN_OFFSET UNITYSDK_OFFSET(0x1C29C580)
#define MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_GET_XKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1C29C5C0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_HOMADPBJOOE_OFFSET UNITYSDK_OFFSET(0x1C29C400)
#define MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_JMLJGCBNIOL_OFFSET UNITYSDK_OFFSET(0x1C29C510)
#define MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_MALLCOLMHPD_OFFSET UNITYSDK_OFFSET(0x1C29C730)
#define MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_OCOLCODKLGH_OFFSET UNITYSDK_OFFSET(0x1C29C490)
#define MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_ONGINLLIIJG_OFFSET UNITYSDK_OFFSET(0x1C29C1F0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_PAJJKJANLJN_OFFSET UNITYSDK_OFFSET(0x1C29BF70)
#define MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_SET_XKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1C29C600)
#define MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1C29C690)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESMatFloatAnimation_TypeDefinitionIndex = 49438;

	class ESMatFloatAnimation
	{
	public:
		::System::Single xBaseVal; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector4 PAJJKJANLJN(::System::Single BNAKFKHPKDO, ::UnityEngine::NAPBatch::BatchItemValueType& JJBDHCABOFN)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Single, ::UnityEngine::NAPBatch::BatchItemValueType&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_PAJJKJANLJN_OFFSET))(this, BNAKFKHPKDO, JJBDHCABOFN);
		}

		::System::Single BGLDELGFEGB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_BGLDELGFEGB_OFFSET))(this);
		}

		::System::String* ONGINLLIIJG(::MoleMole::EffectSimulate::FloatCurve* FDNFBJFBAMJ, ::System::Single LNACKEELBPK, ::System::Single BNAKFKHPKDO, ::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::String*(*)(::PVOID, ::MoleMole::EffectSimulate::FloatCurve*, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_ONGINLLIIJG_OFFSET))(this, FDNFBJFBAMJ, LNACKEELBPK, BNAKFKHPKDO, NKEKHKDPNKD);
		}

		::System::Void OCOLCODKLGH(::UnityEngine::MaterialPropertyBlock* GAAEGLNJGFM, ::System::Single BNAKFKHPKDO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_OCOLCODKLGH_OFFSET))(this, GAAEGLNJGFM, BNAKFKHPKDO);
		}

		::System::Single JMLJGCBNIOL(::UnityEngine::MaterialPropertyBlock* GAAEGLNJGFM)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_JMLJGCBNIOL_OFFSET))(this, GAAEGLNJGFM);
		}

		::System::Collections::Generic::List_1<::System::String*>* DEDPLCENFAN()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_DEDPLCENFAN_OFFSET))(this);
		}

		::System::Single get_xKeyFrame()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_GET_XKEYFRAME_OFFSET))(this);
		}

		::System::Void set_xKeyFrame(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_SET_XKEYFRAME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean MALLCOLMHPD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_MALLCOLMHPD_OFFSET))(this);
		}

		static ::System::Void HOMADPBJOOE(::UnityEngine::AnimationCurve* IIBNFLOGHFJ, ::System::Single PILNLJHEFIH, ::MoleMole::EffectSimulate::ESMatFloatAnimation_LMEPLPKDMFJ& param_2)
		{
			return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::MoleMole::EffectSimulate::ESMatFloatAnimation_LMEPLPKDMFJ&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_HOMADPBJOOE_OFFSET))(IIBNFLOGHFJ, PILNLJHEFIH, param_2);
		}

		static ::System::Single COPCGMEOJPG(::System::Single MHKJHPKDFBG, ::MoleMole::EffectSimulate::ESMatFloatAnimation_LMEPLPKDMFJ& param_1)
		{
			return ((::System::Single(*)(::System::Single, ::MoleMole::EffectSimulate::ESMatFloatAnimation_LMEPLPKDMFJ&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATFLOATANIMATION_COPCGMEOJPG_OFFSET))(MHKJHPKDFBG, param_1);
		}
	};
}
