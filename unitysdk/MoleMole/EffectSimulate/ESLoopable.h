#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELINGIFIAMM.h"
#include "unitysdk/JELNEIIHECH.h"
#include "unitysdk/MoleMole/EffectSimulate/IEffectSimulate.h"

namespace MoleMole::EffectSimulate { class IEvaluateCurve_AGEOGJINHEG; }
namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1BCD2DD0)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_BDKFJJEJIJB_OFFSET UNITYSDK_OFFSET(0x1BCD2760)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_BEFJCKFCFGF_OFFSET UNITYSDK_OFFSET(0x1BCD2E60)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_CMGLJDHNJIK_OFFSET UNITYSDK_OFFSET(0x1BCD22F0)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_FADALAKPIMP_OFFSET UNITYSDK_OFFSET(0x1BCD2D80)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_GCBPLNBGJFL_OFFSET UNITYSDK_OFFSET(0x1BCD23C0)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1BCD1BC0)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_HGKPLLDMOOO_OFFSET UNITYSDK_OFFSET(0x1BCD2460)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_HHNPMGEMEKL_OFFSET UNITYSDK_OFFSET(0x1BCD2EA0)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_NAJJOPFANME_OFFSET UNITYSDK_OFFSET(0x1BCD22B0)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_NPPBHMJCOAC_OFFSET UNITYSDK_OFFSET(0x1BCD24A0)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_OPJCNNMFFIG_OFFSET UNITYSDK_OFFSET(0x1BCD2370)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_PELCPDJNEEM_OFFSET UNITYSDK_OFFSET(0x1BCD2410)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_PJHEOADPJCL_OFFSET UNITYSDK_OFFSET(0x1BCD2330)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BCD2BB0)
#define MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCD21E0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESLoopable_TypeDefinitionIndex = 46460;

	class ESLoopable : public ::MoleMole::EffectSimulate::IEffectSimulate
	{
	public:
		static ::Sirenix::OdinInspector::ValueDropdownList_1<::ELINGIFIAMM>** StaticGet_OnCurveEditModeValueDropDown()
		{
			return (::Sirenix::OdinInspector::ValueDropdownList_1<::ELINGIFIAMM>**)Il2CppClass::FromTypeDefinitionIndex(ESLoopable_TypeDefinitionIndex)->GetStaticField(0x50CE0);
		}
		// static const ::System::Int32 ORDER_LEAP_VAL = 0xA; // 0x0
		// static const ::System::Int32 COMMON_MAX_DRAW_ORDER = 0xA; // 0x0
		// static const ::System::String* PHASE_BUTTON_GROUP_NAME; // 0x0
		::ELINGIFIAMM curveEditMode; // 0x48
		::JELNEIIHECH curveShowMode; // 0x4C
		::MoleMole::EffectSimulate::IEvaluateCurve_AGEOGJINHEG* m_stFadeOutCtx; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE__CCTOR_OFFSET))();
		}

		::System::Boolean NAJJOPFANME()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_NAJJOPFANME_OFFSET))(this);
		}

		::System::Void CMGLJDHNJIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_CMGLJDHNJIK_OFFSET))(this);
		}

		::System::Boolean PJHEOADPJCL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_PJHEOADPJCL_OFFSET))(this);
		}

		::System::Single OPJCNNMFFIG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_OPJCNNMFFIG_OFFSET))(this);
		}

		::System::Single GCBPLNBGJFL()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_GCBPLNBGJFL_OFFSET))(this);
		}

		::System::Single PELCPDJNEEM()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_PELCPDJNEEM_OFFSET))(this);
		}

		::System::Boolean HGKPLLDMOOO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_HGKPLLDMOOO_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void NPPBHMJCOAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_NPPBHMJCOAC_OFFSET))(this);
		}

		::System::Single BDKFJJEJIJB(::System::Single& IANBFFEKMCG, ::System::Single& HNADDAHLIFJ)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_BDKFJJEJIJB_OFFSET))(this, IANBFFEKMCG, HNADDAHLIFJ);
		}

		::System::Void FADALAKPIMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_FADALAKPIMP_OFFSET))(this);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}

		::MoleMole::EffectSimulate::IEvaluateCurve_AGEOGJINHEG* BEFJCKFCFGF()
		{
			return ((::MoleMole::EffectSimulate::IEvaluateCurve_AGEOGJINHEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_BEFJCKFCFGF_OFFSET))(this);
		}

		::System::Void HHNPMGEMEKL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLOOPABLE_HHNPMGEMEKL_OFFSET))(this);
		}
	};
}
