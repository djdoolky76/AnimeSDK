#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPBatch/BatchItemValueType.h"
#include "unitysdk/MoleMole/EffectSimulate/ESMatTexUVAnimation_NNIIOGGMNIE.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace MoleMole::EffectSimulate { class UVCurve; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_ALHIILJFCLD_OFFSET UNITYSDK_OFFSET(0x1BCD38F0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_BGLDELGFEGB_OFFSET UNITYSDK_OFFSET(0x1BCD2FB0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_DEDPLCENFAN_OFFSET UNITYSDK_OFFSET(0x1BCD31C0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_DFELIJHHFJL_OFFSET UNITYSDK_OFFSET(0x1BCD3900)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_EOPIPBBOHIP_OFFSET UNITYSDK_OFFSET(0x1BCD3E10)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_GET_WKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1BCD3C30)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_GET_XKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1BCD3990)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_GET_YKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1BCD3A70)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_GET_ZKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1BCD3B50)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_IPCFHFBJCLL_OFFSET UNITYSDK_OFFSET(0x1BCD3320)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_JMLJGCBNIOL_OFFSET UNITYSDK_OFFSET(0x1BCD3280)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_LFAEFFEILHC_OFFSET UNITYSDK_OFFSET(0x1BCD3DC0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_OCOLCODKLGH_OFFSET UNITYSDK_OFFSET(0x1BCD3200)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_ONGINLLIIJG_OFFSET UNITYSDK_OFFSET(0x1BCD33E0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_PAJJKJANLJN_OFFSET UNITYSDK_OFFSET(0x1BCD2F30)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_SET_WKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1BCD3C80)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_SET_XKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1BCD39E0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_SET_YKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1BCD3AC0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_SET_ZKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1BCD3BA0)
#define MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCD3D10)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESMatTexUVAnimation_TypeDefinitionIndex = 56988;

	class ESMatTexUVAnimation
	{
	public:
		::System::String* m_sSetPropName; // 0xB8
		::System::Single xBaseVal; // 0xC0
		::System::Single yBaseVal; // 0xC4
		::System::Single zBaseVal; // 0xC8
		::System::Single wBaseVal; // 0xCC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector4 PAJJKJANLJN(::UnityEngine::Vector4 BNAKFKHPKDO, ::UnityEngine::NAPBatch::BatchItemValueType& JJBDHCABOFN)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Vector4, ::UnityEngine::NAPBatch::BatchItemValueType&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_PAJJKJANLJN_OFFSET))(this, BNAKFKHPKDO, JJBDHCABOFN);
		}

		::UnityEngine::Vector4 BGLDELGFEGB()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_BGLDELGFEGB_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* DEDPLCENFAN()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_DEDPLCENFAN_OFFSET))(this);
		}

		::System::Void OCOLCODKLGH(::UnityEngine::MaterialPropertyBlock* GAAEGLNJGFM, ::UnityEngine::Vector4 BNAKFKHPKDO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_OCOLCODKLGH_OFFSET))(this, GAAEGLNJGFM, BNAKFKHPKDO);
		}

		::UnityEngine::Vector4 JMLJGCBNIOL(::UnityEngine::MaterialPropertyBlock* GAAEGLNJGFM)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_JMLJGCBNIOL_OFFSET))(this, GAAEGLNJGFM);
		}

		::System::Void IPCFHFBJCLL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_IPCFHFBJCLL_OFFSET))(this);
		}

		::System::String* ONGINLLIIJG(::MoleMole::EffectSimulate::UVCurve* FDNFBJFBAMJ, ::System::Single LNACKEELBPK, ::System::Single BNAKFKHPKDO, ::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::String*(*)(::PVOID, ::MoleMole::EffectSimulate::UVCurve*, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_ONGINLLIIJG_OFFSET))(this, FDNFBJFBAMJ, LNACKEELBPK, BNAKFKHPKDO, NKEKHKDPNKD);
		}

		::System::Single get_xKeyFrame()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_GET_XKEYFRAME_OFFSET))(this);
		}

		::System::Void set_xKeyFrame(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_SET_XKEYFRAME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single get_yKeyFrame()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_GET_YKEYFRAME_OFFSET))(this);
		}

		::System::Void set_yKeyFrame(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_SET_YKEYFRAME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single get_zKeyFrame()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_GET_ZKEYFRAME_OFFSET))(this);
		}

		::System::Void set_zKeyFrame(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_SET_ZKEYFRAME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single get_wKeyFrame()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_GET_WKEYFRAME_OFFSET))(this);
		}

		::System::Void set_wKeyFrame(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_SET_WKEYFRAME_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::System::Single ALHIILJFCLD(::System::Single MHKJHPKDFBG, ::MoleMole::EffectSimulate::ESMatTexUVAnimation_NNIIOGGMNIE& param_1)
		{
			return ((::System::Single(*)(::System::Single, ::MoleMole::EffectSimulate::ESMatTexUVAnimation_NNIIOGGMNIE&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_ALHIILJFCLD_OFFSET))(MHKJHPKDFBG, param_1);
		}

		::System::Boolean LFAEFFEILHC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_LFAEFFEILHC_OFFSET))(this);
		}

		::System::Void EOPIPBBOHIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_EOPIPBBOHIP_OFFSET))(this);
		}

		static ::System::Void DFELIJHHFJL(::UnityEngine::AnimationCurve* IIBNFLOGHFJ, ::System::Single PILNLJHEFIH, ::MoleMole::EffectSimulate::ESMatTexUVAnimation_NNIIOGGMNIE& param_2)
		{
			return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::MoleMole::EffectSimulate::ESMatTexUVAnimation_NNIIOGGMNIE&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMATTEXUVANIMATION_DFELIJHHFJL_OFFSET))(IIBNFLOGHFJ, PILNLJHEFIH, param_2);
		}
	};
}
