#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/DKBHIPOBIJC.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/UnityEngine/Vector2.h"

class HMFKLNIKKFM;
class LDOPDMKENNP;
namespace MoleMole { class UITwoDMapElement_Data_StreetIcon; }
namespace System { class String; }
namespace UnityEngine::EventSystems { class PointerEventData; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class PGMHFOFPNIN_1;

#define PDPCPKDPEPI_AMJPEKHMBIM_OFFSET UNITYSDK_OFFSET(0x116E5190)
#define PDPCPKDPEPI_BMJDOPMHJOM_OFFSET UNITYSDK_OFFSET(0x116E6D70)
#define PDPCPKDPEPI_BOCADBLHNJP_OFFSET UNITYSDK_OFFSET(0x116E7180)
#define PDPCPKDPEPI_CEAPIDHFFIC_OFFSET UNITYSDK_OFFSET(0x116E6150)
#define PDPCPKDPEPI_DCGLCJBFHEJ_OFFSET UNITYSDK_OFFSET(0x116E6940)
#define PDPCPKDPEPI_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x116E6200)
#define PDPCPKDPEPI_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x116E4800)
#define PDPCPKDPEPI_EDJPBGEBNPD_OFFSET UNITYSDK_OFFSET(0x116E70A0)
#define PDPCPKDPEPI_EMHAHOLMMML_OFFSET UNITYSDK_OFFSET(0x116E6290)
#define PDPCPKDPEPI_FFOBJPMKELM_OFFSET UNITYSDK_OFFSET(0x116E69C0)
#define PDPCPKDPEPI_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x116E60C0)
#define PDPCPKDPEPI_FJDAKMMOLLP_OFFSET UNITYSDK_OFFSET(0x116E50B0)
#define PDPCPKDPEPI_GHJKMKHMMAP_OFFSET UNITYSDK_OFFSET(0x116E5D90)
#define PDPCPKDPEPI_IDNNAHCKKKM_OFFSET UNITYSDK_OFFSET(0x116E6860)
#define PDPCPKDPEPI_IKNFBKMFHPF_OFFSET UNITYSDK_OFFSET(0x116E5D20)
#define PDPCPKDPEPI_INHBKNNDAGL_OFFSET UNITYSDK_OFFSET(0x116E5590)
#define PDPCPKDPEPI_IPDCJLHGKKO_OFFSET UNITYSDK_OFFSET(0x116E56F0)
#define PDPCPKDPEPI_JDCLCLLDIJB_OFFSET UNITYSDK_OFFSET(0x116E7200)
#define PDPCPKDPEPI_KIDJEPMHHGP_OFFSET UNITYSDK_OFFSET(0x116E6450)
#define PDPCPKDPEPI_MJLJGPCKLEI_OFFSET UNITYSDK_OFFSET(0x116E7290)
#define PDPCPKDPEPI_MKANBMCKHIO_OFFSET UNITYSDK_OFFSET(0x116E4F60)
#define PDPCPKDPEPI_NLGGKGJJPGG_OFFSET UNITYSDK_OFFSET(0x116E7520)
#define PDPCPKDPEPI_OFOMNBLCDII_OFFSET UNITYSDK_OFFSET(0x116E5640)
#define PDPCPKDPEPI_ONDRAG_OFFSET UNITYSDK_OFFSET(0x116E4D90)
#define PDPCPKDPEPI_ONSCROLL_OFFSET UNITYSDK_OFFSET(0x116E4E40)
#define PDPCPKDPEPI_OPGPDNENEHP_OFFSET UNITYSDK_OFFSET(0x116E6BB0)
#define PDPCPKDPEPI_PJGOHENPCKF_OFFSET UNITYSDK_OFFSET(0x116E6A40)
#define PDPCPKDPEPI_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x116E3770)
#define PDPCPKDPEPI__CTOR_OFFSET UNITYSDK_OFFSET(0x116E4EF0)

inline static constexpr unsigned int PDPCPKDPEPI_TypeDefinitionIndex = 96947;

class PDPCPKDPEPI : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UITwoDMapElement_Data_StreetIcon*>* CKBOMHMGDEE; // 0x50
	::PGMHFOFPNIN_1<::System::Boolean>* PIICGNLGPHF; // 0x58
	::IPPLCLPPPNI_1<::System::Boolean>* AKACBJBPGCC; // 0x60
	::IPPLCLPPPNI_1<::LDOPDMKENNP*>* BMGHOAPOMMH; // 0x68
	::System::Int32 GIJHEMNFCOL; // 0x70
	::System::Int32 DKNALKFJIBD; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* AEHGKJGKIFO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_ONDRAG_OFFSET))(this, AEHGKJGKIFO);
	}

	::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* AEHGKJGKIFO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_ONSCROLL_OFFSET))(this, AEHGKJGKIFO);
	}

	::System::Boolean MKANBMCKHIO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_MKANBMCKHIO_OFFSET))(this);
	}

	::System::Boolean FJDAKMMOLLP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_FJDAKMMOLLP_OFFSET))(this);
	}

	::System::Boolean AMJPEKHMBIM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_AMJPEKHMBIM_OFFSET))(this);
	}

	::System::Void INHBKNNDAGL(::UnityEngine::EventSystems::PointerEventData* AEHGKJGKIFO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_INHBKNNDAGL_OFFSET))(this, AEHGKJGKIFO);
	}

	::System::Boolean OFOMNBLCDII()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_OFOMNBLCDII_OFFSET))(this);
	}

	::System::Void IKNFBKMFHPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_IKNFBKMFHPF_OFFSET))(this);
	}

	::System::Boolean GHJKMKHMMAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_GHJKMKHMMAP_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UITwoDMapElement_Data_StreetIcon* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UITwoDMapElement_Data_StreetIcon*))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void CEAPIDHFFIC(::UnityEngine::EventSystems::PointerEventData* AEHGKJGKIFO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_CEAPIDHFFIC_OFFSET))(this, AEHGKJGKIFO);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::String* EMHAHOLMMML()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_EMHAHOLMMML_OFFSET))(this);
	}

	::System::Void KIDJEPMHHGP(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_KIDJEPMHHGP_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Boolean IDNNAHCKKKM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_IDNNAHCKKKM_OFFSET))(this);
	}

	::System::Void DCGLCJBFHEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_DCGLCJBFHEJ_OFFSET))(this);
	}

	::System::Boolean FFOBJPMKELM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_FFOBJPMKELM_OFFSET))(this);
	}

	::LDOPDMKENNP* PJGOHENPCKF()
	{
		return ((::LDOPDMKENNP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_PJGOHENPCKF_OFFSET))(this);
	}

	::System::String* OPGPDNENEHP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_OPGPDNENEHP_OFFSET))(this);
	}

	::System::Boolean BMJDOPMHJOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_BMJDOPMHJOM_OFFSET))(this);
	}

	::System::Boolean EDJPBGEBNPD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_EDJPBGEBNPD_OFFSET))(this);
	}

	::System::Void BOCADBLHNJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_BOCADBLHNJP_OFFSET))(this);
	}

	::System::String* JDCLCLLDIJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_JDCLCLLDIJB_OFFSET))(this);
	}

	::UnityEngine::Vector2 MJLJGPCKLEI()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_MJLJGPCKLEI_OFFSET))(this);
	}

	::Foundation::AssetPath IPDCJLHGKKO()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_IPDCJLHGKKO_OFFSET))(this);
	}

	::System::Boolean NLGGKGJJPGG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPCPKDPEPI_NLGGKGJJPGG_OFFSET))(this);
	}
};
