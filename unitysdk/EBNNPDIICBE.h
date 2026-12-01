#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGAOJHOCACF.h"
#include "unitysdk/BOMLEPNLDKC.h"
#include "unitysdk/MNAGDKLJNFF.h"

class CPOHAHLNHEO;
class NIKBLNEMPII;
namespace MoleMole { class UIBaseController; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
template <typename T1, typename T2> class OGOAMIOBJKF_2;
template <typename T> class KNKGFOKEBLI_1;

#define EBNNPDIICBE_ACDALIPFBAH_OFFSET UNITYSDK_OFFSET(0x160E5590)
#define EBNNPDIICBE_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x160E6440)
#define EBNNPDIICBE_CMBEFLKAFHD_OFFSET UNITYSDK_OFFSET(0x160E6DA0)
#define EBNNPDIICBE_COFHJPABENE_OFFSET UNITYSDK_OFFSET(0x160E4D00)
#define EBNNPDIICBE_EBFEAIEOLGB_OFFSET UNITYSDK_OFFSET(0x160E4790)
#define EBNNPDIICBE_EMLIKNIBALG_OFFSET UNITYSDK_OFFSET(0x160E6830)
#define EBNNPDIICBE_FAICJIJPHDG_OFFSET UNITYSDK_OFFSET(0x160E6BA0)
#define EBNNPDIICBE_FNCBNNBKAFP_OFFSET UNITYSDK_OFFSET(0x160E6180)
#define EBNNPDIICBE_GNNGAOPLGIN_OFFSET UNITYSDK_OFFSET(0x160E5E30)
#define EBNNPDIICBE_HHPNCGAIEJP_OFFSET UNITYSDK_OFFSET(0x160E4A10)
#define EBNNPDIICBE_KHMGEEKFLAN_1_OFFSET UNITYSDK_OFFSET(0x160E5320)
#define EBNNPDIICBE_KHMGEEKFLAN_OFFSET UNITYSDK_OFFSET(0x160E3CA0)
#define EBNNPDIICBE_LCCGECKCPJP_OFFSET UNITYSDK_OFFSET(0x160E4360)
#define EBNNPDIICBE_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x160E4980)
#define EBNNPDIICBE_MMMGGDGGNKJ_OFFSET UNITYSDK_OFFSET(0x160E5650)
#define EBNNPDIICBE_MOOPDGINEPK_1_OFFSET UNITYSDK_OFFSET(0x160E4E30)
#define EBNNPDIICBE_MOOPDGINEPK_OFFSET UNITYSDK_OFFSET(0x160E50A0)
#define EBNNPDIICBE_NGHDMPAHNJA_OFFSET UNITYSDK_OFFSET(0x160E4B60)
#define EBNNPDIICBE_OHKDIODIAKB_OFFSET UNITYSDK_OFFSET(0x160E5DA0)
#define EBNNPDIICBE_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x160E36E0)
#define EBNNPDIICBE_ONSTART_OFFSET UNITYSDK_OFFSET(0x160E3130)
#define EBNNPDIICBE_PFGEIDAAABO_OFFSET UNITYSDK_OFFSET(0x160E64D0)
#define EBNNPDIICBE_PFIOINHAPAM_OFFSET UNITYSDK_OFFSET(0x160E6FD0)
#define EBNNPDIICBE_PKHJNMDCAPL_OFFSET UNITYSDK_OFFSET(0x160E3B10)
#define EBNNPDIICBE__CTOR_OFFSET UNITYSDK_OFFSET(0x160E3A10)

inline static constexpr unsigned int EBNNPDIICBE_TypeDefinitionIndex = 76350;

class EBNNPDIICBE : public ::MNAGDKLJNFF
{
public:
	::KNKGFOKEBLI_1<::System::Int32>* IGOJBMPKGJI; // 0x18
	::NIKBLNEMPII* ELBJMDADANK; // 0x20
	::OGOAMIOBJKF_2<::System::Int32, ::System::Int32>* OOBGIHEIMIG; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::BOMLEPNLDKC>*>* OEOOHHHAKIB; // 0x30
	::System::Collections::Generic::Dictionary_2<::MoleMole::UIBaseController*, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*>* MHDKBPPIMFH; // 0x38
	::OGOAMIOBJKF_2<::System::Int32, ::System::Int32>* GPPAAPIJILF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNNPDIICBE__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNNPDIICBE_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNNPDIICBE_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Int32 PKHJNMDCAPL(::BGAOJHOCACF GJAIDBBKNBF)
	{
		return ((::System::Int32(*)(::PVOID, ::BGAOJHOCACF))((::PBYTE)hIl2Cpp + EBNNPDIICBE_PKHJNMDCAPL_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void KHMGEEKFLAN(::BOMLEPNLDKC DOEENJPHNCE)
	{
		return ((::System::Void(*)(::PVOID, ::BOMLEPNLDKC))((::PBYTE)hIl2Cpp + EBNNPDIICBE_KHMGEEKFLAN_OFFSET))(this, DOEENJPHNCE);
	}

	::System::Boolean LCCGECKCPJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNNPDIICBE_LCCGECKCPJP_OFFSET))(this);
	}

	::System::Boolean EBFEAIEOLGB(::System::Int32 NHPEHCFCKIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBNNPDIICBE_EBFEAIEOLGB_OFFSET))(this, NHPEHCFCKIK);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNNPDIICBE_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Boolean HHPNCGAIEJP(::System::Int32 NHPEHCFCKIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBNNPDIICBE_HHPNCGAIEJP_OFFSET))(this, NHPEHCFCKIK);
	}

	::System::Void NGHDMPAHNJA(::BGAOJHOCACF GJAIDBBKNBF, ::System::Int32 DFAEJKIBHIJ, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::BGAOJHOCACF, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + EBNNPDIICBE_NGHDMPAHNJA_OFFSET))(this, GJAIDBBKNBF, DFAEJKIBHIJ, FBOBPCBMJCP);
	}

	::System::Void COFHJPABENE(::BGAOJHOCACF GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::BGAOJHOCACF))((::PBYTE)hIl2Cpp + EBNNPDIICBE_COFHJPABENE_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void MOOPDGINEPK(::BOMLEPNLDKC DOEENJPHNCE)
	{
		return ((::System::Void(*)(::PVOID, ::BOMLEPNLDKC))((::PBYTE)hIl2Cpp + EBNNPDIICBE_MOOPDGINEPK_OFFSET))(this, DOEENJPHNCE);
	}

	::System::Void KHMGEEKFLAN_1(::System::Int32 NHPEHCFCKIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBNNPDIICBE_KHMGEEKFLAN_1_OFFSET))(this, NHPEHCFCKIK);
	}

	::System::Boolean ACDALIPFBAH(::BGAOJHOCACF EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::BGAOJHOCACF))((::PBYTE)hIl2Cpp + EBNNPDIICBE_ACDALIPFBAH_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void MMMGGDGGNKJ(::System::UInt64 FIKEOPCCIEO, ::MoleMole::UIBaseController* IIKPPFAIHLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + EBNNPDIICBE_MMMGGDGGNKJ_OFFSET))(this, FIKEOPCCIEO, IIKPPFAIHLE);
	}

	::System::Void OHKDIODIAKB(::BGAOJHOCACF GJAIDBBKNBF, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BGAOJHOCACF, ::System::Int32))((::PBYTE)hIl2Cpp + EBNNPDIICBE_OHKDIODIAKB_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Void GNNGAOPLGIN(::BGAOJHOCACF EDLHIBBHHIK, ::System::Collections::Generic::List_1<::System::Int32>* OBLDMNEEHHO)
	{
		return ((::System::Void(*)(::PVOID, ::BGAOJHOCACF, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + EBNNPDIICBE_GNNGAOPLGIN_OFFSET))(this, EDLHIBBHHIK, OBLDMNEEHHO);
	}

	::System::Int32 FNCBNNBKAFP(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EBNNPDIICBE_FNCBNNBKAFP_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNNPDIICBE_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void PFGEIDAAABO(::BGAOJHOCACF GJAIDBBKNBF, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BGAOJHOCACF, ::System::Int32))((::PBYTE)hIl2Cpp + EBNNPDIICBE_PFGEIDAAABO_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Void EMLIKNIBALG(::MoleMole::UIBaseController* IIKPPFAIHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + EBNNPDIICBE_EMLIKNIBALG_OFFSET))(this, IIKPPFAIHLE);
	}

	::System::Boolean FAICJIJPHDG(::System::UInt64 FIKEOPCCIEO, ::CPOHAHLNHEO*& PNMFOKAHPHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::CPOHAHLNHEO*&))((::PBYTE)hIl2Cpp + EBNNPDIICBE_FAICJIJPHDG_OFFSET))(this, FIKEOPCCIEO, PNMFOKAHPHG);
	}

	::System::Void MOOPDGINEPK_1(::System::Int32 NHPEHCFCKIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBNNPDIICBE_MOOPDGINEPK_1_OFFSET))(this, NHPEHCFCKIK);
	}

	::System::Void CMBEFLKAFHD(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + EBNNPDIICBE_CMBEFLKAFHD_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void PFIOINHAPAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNNPDIICBE_PFIOINHAPAM_OFFSET))(this);
	}
};
