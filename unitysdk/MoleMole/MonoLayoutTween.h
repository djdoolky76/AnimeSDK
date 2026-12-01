#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class IPJAOLOHFJA;
namespace DG::Tweening { class Tweener; }
namespace System { class Action; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class LayoutElement; }
namespace UnityEngine::UI { class LayoutGroup; }

#define MOLEMOLE_MONOLAYOUTTWEEN_ACAJEOGEGKM_OFFSET UNITYSDK_OFFSET(0x13476600)
#define MOLEMOLE_MONOLAYOUTTWEEN_AWAKE_OFFSET UNITYSDK_OFFSET(0x13475600)
#define MOLEMOLE_MONOLAYOUTTWEEN_BGJIMFJHHLP_OFFSET UNITYSDK_OFFSET(0x134778C0)
#define MOLEMOLE_MONOLAYOUTTWEEN_CANCELTWEEN_OFFSET UNITYSDK_OFFSET(0x13476370)
#define MOLEMOLE_MONOLAYOUTTWEEN_CDCPGLIMJJH_OFFSET UNITYSDK_OFFSET(0x134778D0)
#define MOLEMOLE_MONOLAYOUTTWEEN_DNPEDJOKEGO_OFFSET UNITYSDK_OFFSET(0x13475B00)
#define MOLEMOLE_MONOLAYOUTTWEEN_EHOPIPGOHPB_OFFSET UNITYSDK_OFFSET(0x13475650)
#define MOLEMOLE_MONOLAYOUTTWEEN_EOAONFMCOAH_OFFSET UNITYSDK_OFFSET(0x13477A70)
#define MOLEMOLE_MONOLAYOUTTWEEN_GAJKOABKIFN_OFFSET UNITYSDK_OFFSET(0x134778B0)
#define MOLEMOLE_MONOLAYOUTTWEEN_GDGIBJFFCBN_OFFSET UNITYSDK_OFFSET(0x13476A70)
#define MOLEMOLE_MONOLAYOUTTWEEN_GDLFAHLFFAE_OFFSET UNITYSDK_OFFSET(0x13477AD0)
#define MOLEMOLE_MONOLAYOUTTWEEN_GNOOOLKHPJP_OFFSET UNITYSDK_OFFSET(0x13475A60)
#define MOLEMOLE_MONOLAYOUTTWEEN_HOGHANMKLDJ_OFFSET UNITYSDK_OFFSET(0x13476660)
#define MOLEMOLE_MONOLAYOUTTWEEN_HPECPMBBIAD_OFFSET UNITYSDK_OFFSET(0x13476AD0)
#define MOLEMOLE_MONOLAYOUTTWEEN_IBONFIDLIGE_OFFSET UNITYSDK_OFFSET(0x13477A60)
#define MOLEMOLE_MONOLAYOUTTWEEN_ICHNEIIGGLJ_OFFSET UNITYSDK_OFFSET(0x134778E0)
#define MOLEMOLE_MONOLAYOUTTWEEN_INSERTCELL_OFFSET UNITYSDK_OFFSET(0x13475810)
#define MOLEMOLE_MONOLAYOUTTWEEN_KBLPHNOCLCN_OFFSET UNITYSDK_OFFSET(0x13477AC0)
#define MOLEMOLE_MONOLAYOUTTWEEN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x134767A0)
#define MOLEMOLE_MONOLAYOUTTWEEN_KCLHBDPDLOH_OFFSET UNITYSDK_OFFSET(0x134763C0)
#define MOLEMOLE_MONOLAYOUTTWEEN_KHALLJNMFDK_OFFSET UNITYSDK_OFFSET(0x13476540)
#define MOLEMOLE_MONOLAYOUTTWEEN_LAJGGELPIJI_OFFSET UNITYSDK_OFFSET(0x134774F0)
#define MOLEMOLE_MONOLAYOUTTWEEN_LAKAAPMHHIJ_OFFSET UNITYSDK_OFFSET(0x134760A0)
#define MOLEMOLE_MONOLAYOUTTWEEN_LIDABHDHADF_OFFSET UNITYSDK_OFFSET(0x13476650)
#define MOLEMOLE_MONOLAYOUTTWEEN_NBIDDJFICMC_OFFSET UNITYSDK_OFFSET(0x13476F90)
#define MOLEMOLE_MONOLAYOUTTWEEN_NEEDINSERTTWEEN_OFFSET UNITYSDK_OFFSET(0x134759C0)
#define MOLEMOLE_MONOLAYOUTTWEEN_NEEDREMOVETWEEN_OFFSET UNITYSDK_OFFSET(0x13475F90)
#define MOLEMOLE_MONOLAYOUTTWEEN_NEPAILCHGGK_OFFSET UNITYSDK_OFFSET(0x13477A50)
#define MOLEMOLE_MONOLAYOUTTWEEN_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x134764F0)
#define MOLEMOLE_MONOLAYOUTTWEEN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x134764A0)
#define MOLEMOLE_MONOLAYOUTTWEEN_PKCDBJNGOEI_OFFSET UNITYSDK_OFFSET(0x13477270)
#define MOLEMOLE_MONOLAYOUTTWEEN_PNEOONGNPEH_OFFSET UNITYSDK_OFFSET(0x134776F0)
#define MOLEMOLE_MONOLAYOUTTWEEN_REMOVECELL_OFFSET UNITYSDK_OFFSET(0x13475DD0)
#define MOLEMOLE_MONOLAYOUTTWEEN_SETDURATION_OFFSET UNITYSDK_OFFSET(0x13476310)
#define MOLEMOLE_MONOLAYOUTTWEEN_SETSLOTHELPER_OFFSET UNITYSDK_OFFSET(0x134757C0)
#define MOLEMOLE_MONOLAYOUTTWEEN__CTOR_OFFSET UNITYSDK_OFFSET(0x134765A0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLayoutTween_TypeDefinitionIndex = 91439;

	class MonoLayoutTween : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single FadeTime; // 0x18
		::System::Single _PPGHPLHMLLP_k__BackingField; // 0x1C
		::UnityEngine::UI::LayoutElement* AFIFBANDCFC; // 0x20
		::UnityEngine::GameObject* CPCNGFFCLGO; // 0x28
		::UnityEngine::UI::LayoutGroup* DBCPJOOEAMF; // 0x30
		::UnityEngine::Transform* DHGDHEEIDJL; // 0x38
		::IPJAOLOHFJA* MLJBGFBHHGC; // 0x40
		::DG::Tweening::Tweener* IGJOFJDPGNC; // 0x48
		::System::Single DHBGGGNLFGL; // 0x50
		::System::Int32 _GMBIIONGLJN_k__BackingField; // 0x54
		::System::Int32 _HNBMBOAODIL_k__BackingField; // 0x58
		::System::Boolean _MBFOALPNJCL_k__BackingField; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_AWAKE_OFFSET))(this);
		}

		::System::Void SetSlotHelper(::IPJAOLOHFJA* PAOOIKLCOED)
		{
			return ((::System::Void(*)(::PVOID, ::IPJAOLOHFJA*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_SETSLOTHELPER_OFFSET))(this, PAOOIKLCOED);
		}

		::System::Void InsertCell(::System::Action* ODICOAMIMDA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_INSERTCELL_OFFSET))(this, ODICOAMIMDA);
		}

		::System::Void RemoveCell(::System::Action* ODICOAMIMDA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_REMOVECELL_OFFSET))(this, ODICOAMIMDA);
		}

		::System::Void SetDuration(::System::Single HNADDAHLIFJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_SETDURATION_OFFSET))(this, HNADDAHLIFJ);
		}

		::System::Void CancelTween()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_CANCELTWEEN_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean NeedInsertTween()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_NEEDINSERTTWEEN_OFFSET))(this);
		}

		::System::Boolean NeedRemoveTween()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_NEEDREMOVETWEEN_OFFSET))(this);
		}

		::System::Void ACAJEOGEGKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_ACAJEOGEGKM_OFFSET))(this);
		}

		::System::Int32 LIDABHDHADF()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_LIDABHDHADF_OFFSET))(this);
		}

		::System::Boolean KHALLJNMFDK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_KHALLJNMFDK_OFFSET))(this);
		}

		::System::Void EHOPIPGOHPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_EHOPIPGOHPB_OFFSET))(this);
		}

		::System::Void KCLHBDPDLOH(::System::Boolean HDLHJEMIJPI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_KCLHBDPDLOH_OFFSET))(this, HDLHJEMIJPI);
		}

		::UnityEngine::UI::LayoutGroup* NBIDDJFICMC(::UnityEngine::Transform* CBDMOGKMJNH)
		{
			return ((::UnityEngine::UI::LayoutGroup*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_NBIDDJFICMC_OFFSET))(this, CBDMOGKMJNH);
		}

		::System::Void PKCDBJNGOEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_PKCDBJNGOEI_OFFSET))(this);
		}

		::System::Void LAJGGELPIJI(::System::Single NNEJLOAIOKI, ::System::Single BJMPNJGDCMN, ::System::Single CEHNGCHBFEO, ::System::Action* ODICOAMIMDA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_LAJGGELPIJI_OFFSET))(this, NNEJLOAIOKI, BJMPNJGDCMN, CEHNGCHBFEO, ODICOAMIMDA);
		}

		::System::Single GAJKOABKIFN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_GAJKOABKIFN_OFFSET))(this);
		}

		::System::Void BGJIMFJHHLP(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_BGJIMFJHHLP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean GDGIBJFFCBN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_GDGIBJFFCBN_OFFSET))(this);
		}

		::System::Boolean CDCPGLIMJJH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_CDCPGLIMJJH_OFFSET))(this);
		}

		::System::Boolean HOGHANMKLDJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_HOGHANMKLDJ_OFFSET))(this);
		}

		::System::Void DNPEDJOKEGO(::UnityEngine::GameObject* GMDFINIGOGC, ::System::Action* ODICOAMIMDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_DNPEDJOKEGO_OFFSET))(this, GMDFINIGOGC, ODICOAMIMDA);
		}

		::DG::Tweening::Tweener* PNEOONGNPEH(::UnityEngine::UI::LayoutElement* KDGLIEKCDJB, ::System::Single DOCGPJJEDPL, ::System::Single HNADDAHLIFJ)
		{
			return ((::DG::Tweening::Tweener*(*)(::PVOID, ::UnityEngine::UI::LayoutElement*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_PNEOONGNPEH_OFFSET))(this, KDGLIEKCDJB, DOCGPJJEDPL, HNADDAHLIFJ);
		}

		::System::Void LAKAAPMHHIJ(::UnityEngine::GameObject* GMDFINIGOGC, ::System::Action* ODICOAMIMDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_LAKAAPMHHIJ_OFFSET))(this, GMDFINIGOGC, ODICOAMIMDA);
		}

		::System::Void NEPAILCHGGK(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_NEPAILCHGGK_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void HPECPMBBIAD(::System::Boolean HDLHJEMIJPI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_HPECPMBBIAD_OFFSET))(this, HDLHJEMIJPI);
		}

		::UnityEngine::GameObject* GNOOOLKHPJP()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_GNOOOLKHPJP_OFFSET))(this);
		}

		::System::Void IBONFIDLIGE(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_IBONFIDLIGE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void EOAONFMCOAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_EOAONFMCOAH_OFFSET))(this);
		}

		::System::Int32 KBLPHNOCLCN()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_KBLPHNOCLCN_OFFSET))(this);
		}

		::System::Single ICHNEIIGGLJ(::UnityEngine::GameObject* GMDFINIGOGC)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_ICHNEIIGGLJ_OFFSET))(this, GMDFINIGOGC);
		}

		::System::Void KBMCCJFGBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_KBMCCJFGBFI_OFFSET))(this);
		}

		::System::Void GDLFAHLFFAE(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_GDLFAHLFFAE_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
