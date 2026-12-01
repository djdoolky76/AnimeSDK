#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBIMLCKEKLE.h"
#include "unitysdk/DPMADCHMDNO.h"
#include "unitysdk/IGCICMKEDJA_FBEMEDHGOFH.h"
#include "unitysdk/JDBDBLDDFOI.h"
#include "unitysdk/MCJEKAFHGDL.h"
#include "unitysdk/MoleMole/Config/CameraDitherLayerData.h"
#include "unitysdk/CNFNNINCKIE_OBCKGJKNOJM.h"
#include "unitysdk/MoleMole/CharacterCameraDitheringData.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AEHINJIDKHA;
class DMOCJGNPGKF;
namespace MoleMole { class MonoRenderHandler; }
namespace MoleMole { class MonoSkipDitherCollider; }
namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define CNFNNINCKIE_ACBJPIPODCF_OFFSET UNITYSDK_OFFSET(0x191D7B60)
#define CNFNNINCKIE_AGFAGICOLFD_OFFSET UNITYSDK_OFFSET(0x191D7490)
#define CNFNNINCKIE_AGNECDHDOHB_OFFSET UNITYSDK_OFFSET(0x191CFD30)
#define CNFNNINCKIE_AINFPJPCKMK_OFFSET UNITYSDK_OFFSET(0x191D0220)
#define CNFNNINCKIE_ALGELAIHBEG_OFFSET UNITYSDK_OFFSET(0x191D7850)
#define CNFNNINCKIE_AMKAHACPKHC_OFFSET UNITYSDK_OFFSET(0x191CEDF0)
#define CNFNNINCKIE_BDBGAGILGPD_OFFSET UNITYSDK_OFFSET(0x191CF050)
#define CNFNNINCKIE_BINPGEOAFAC_1_OFFSET UNITYSDK_OFFSET(0x191D79A0)
#define CNFNNINCKIE_BINPGEOAFAC_OFFSET UNITYSDK_OFFSET(0x191D5520)
#define CNFNNINCKIE_CGBGFCDAAFM_OFFSET UNITYSDK_OFFSET(0x191D59C0)
#define CNFNNINCKIE_CNEOLNHFFGG_OFFSET UNITYSDK_OFFSET(0x191D56B0)
#define CNFNNINCKIE_COMEGIHKEHJ_OFFSET UNITYSDK_OFFSET(0x191D2840)
#define CNFNNINCKIE_DIBEJKJONNL_OFFSET UNITYSDK_OFFSET(0x191D0500)
#define CNFNNINCKIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x191CE820)
#define CNFNNINCKIE_EAFEBBNJIGD_OFFSET UNITYSDK_OFFSET(0x191D6490)
#define CNFNNINCKIE_EHBHGMIILCF_OFFSET UNITYSDK_OFFSET(0x191D1900)
#define CNFNNINCKIE_EKHKFBDAHLK_OFFSET UNITYSDK_OFFSET(0x191D25A0)
#define CNFNNINCKIE_EKHOIGJOJDK_OFFSET UNITYSDK_OFFSET(0x191D6610)
#define CNFNNINCKIE_FDPMCOLKJAC_OFFSET UNITYSDK_OFFSET(0x191D77E0)
#define CNFNNINCKIE_FEAIAKHAPOC_OFFSET UNITYSDK_OFFSET(0x191D5240)
#define CNFNNINCKIE_FEICCAOIJJN_OFFSET UNITYSDK_OFFSET(0x191D0770)
#define CNFNNINCKIE_FFFBGLMHBMG_OFFSET UNITYSDK_OFFSET(0x191D02E0)
#define CNFNNINCKIE_FGDCBKFGLAJ_OFFSET UNITYSDK_OFFSET(0x191D5EE0)
#define CNFNNINCKIE_FGDCKIIBCBE_OFFSET UNITYSDK_OFFSET(0x191D63E0)
#define CNFNNINCKIE_FNBKFNIKLLI_OFFSET UNITYSDK_OFFSET(0x191D5B60)
#define CNFNNINCKIE_FNIDJMMIKKD_OFFSET UNITYSDK_OFFSET(0x191D1520)
#define CNFNNINCKIE_GCLMCACJFNI_OFFSET UNITYSDK_OFFSET(0x191D5ED0)
#define CNFNNINCKIE_GEIGDHAGHKG_OFFSET UNITYSDK_OFFSET(0x191D5C20)
#define CNFNNINCKIE_GLBACPDIAAK_OFFSET UNITYSDK_OFFSET(0x191CFBC0)
#define CNFNNINCKIE_HFCAHPADLFJ_OFFSET UNITYSDK_OFFSET(0x191D0290)
#define CNFNNINCKIE_HFJMMGPBGKA_OFFSET UNITYSDK_OFFSET(0x191D6050)
#define CNFNNINCKIE_HPHDFBEJCPG_OFFSET UNITYSDK_OFFSET(0x191D1970)
#define CNFNNINCKIE_ICHNDNJFPEC_OFFSET UNITYSDK_OFFSET(0x191D1510)
#define CNFNNINCKIE_IILDAKOEACN_OFFSET UNITYSDK_OFFSET(0x191D5E20)
#define CNFNNINCKIE_JHBEMIDBCCB_OFFSET UNITYSDK_OFFSET(0x191D7670)
#define CNFNNINCKIE_JLOKPDMPIII_OFFSET UNITYSDK_OFFSET(0x191D6550)
#define CNFNNINCKIE_KAMAHHHHPEN_OFFSET UNITYSDK_OFFSET(0x191D62B0)
#define CNFNNINCKIE_KCKICHPOGCI_OFFSET UNITYSDK_OFFSET(0x191D7680)
#define CNFNNINCKIE_KDKJGJMJMGE_OFFSET UNITYSDK_OFFSET(0x191CF4D0)
#define CNFNNINCKIE_KHBGJBNDAGL_OFFSET UNITYSDK_OFFSET(0x191D7D80)
#define CNFNNINCKIE_KMCODBPIMNG_1_OFFSET UNITYSDK_OFFSET(0x191D7EB0)
#define CNFNNINCKIE_KMCODBPIMNG_OFFSET UNITYSDK_OFFSET(0x191D1830)
#define CNFNNINCKIE_KODABCAOFLE_OFFSET UNITYSDK_OFFSET(0x191D7A40)
#define CNFNNINCKIE_LGLPFAMNMOD_OFFSET UNITYSDK_OFFSET(0x191D6740)
#define CNFNNINCKIE_MAMDMGJGIJN_OFFSET UNITYSDK_OFFSET(0x191D7FE0)
#define CNFNNINCKIE_MHKLLGLLPCN_OFFSET UNITYSDK_OFFSET(0x191D0860)
#define CNFNNINCKIE_NLHPHEDEAFE_OFFSET UNITYSDK_OFFSET(0x191D5050)
#define CNFNNINCKIE_NMGGPKECAKA_OFFSET UNITYSDK_OFFSET(0x191D4EB0)
#define CNFNNINCKIE_OENPMDOLAFG_OFFSET UNITYSDK_OFFSET(0x191D7480)
#define CNFNNINCKIE_ONCREATE_OFFSET UNITYSDK_OFFSET(0x191CDE70)
#define CNFNNINCKIE_OPBFBJECHKJ_OFFSET UNITYSDK_OFFSET(0x191D3620)
#define CNFNNINCKIE_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x191D27C0)
#define CNFNNINCKIE_PNPCNLNNBAA_OFFSET UNITYSDK_OFFSET(0x191D64E0)
#define CNFNNINCKIE_PPFLFFHOKMA_OFFSET UNITYSDK_OFFSET(0x191D6190)
#define CNFNNINCKIE_PPGNDFHIDBK_OFFSET UNITYSDK_OFFSET(0x191CFEB0)
#define CNFNNINCKIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x191CF400)
#define CNFNNINCKIE__CTOR_OFFSET UNITYSDK_OFFSET(0x191CF300)

inline static constexpr unsigned int CNFNNINCKIE_TypeDefinitionIndex = 45045;

class CNFNNINCKIE
{
public:
	static ::System::Action_2<::UnityEngine::Collider*, ::System::Object*>** StaticGet_AMDMDOOCDLE()
	{
		return (::System::Action_2<::UnityEngine::Collider*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CNFNNINCKIE_TypeDefinitionIndex)->GetStaticField(0x43660);
	}
	static ::System::Action_2<::UnityEngine::Collider*, ::System::Object*>** StaticGet_IGJJLIDAOAI()
	{
		return (::System::Action_2<::UnityEngine::Collider*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CNFNNINCKIE_TypeDefinitionIndex)->GetStaticField(0x43668);
	}
	static ::System::Func_3<::UnityEngine::Collider*, ::System::Object*, ::System::Object*>** StaticGet_FFPKNIFLJHJ()
	{
		return (::System::Func_3<::UnityEngine::Collider*, ::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CNFNNINCKIE_TypeDefinitionIndex)->GetStaticField(0x43670);
	}
	// static const ::System::String* JMDNADGKHJF; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* DPBADNACMGK; // 0x10
	::System::Collections::Generic::List_1<::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*>* LPLLNEANCLP; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::String*>*>* JMDPDGFHEMO; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::AEHINJIDKHA*>* FNBGHAFHMEN; // 0x28
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Single>* GPMPKCJLOJJ; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* CONGPFFLEOK; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* BGFKJEHJAHA; // 0x40
	::System::String* HEFGIHGGAIE; // 0x48
	::System::Collections::Generic::List_1<::System::Int32>* FNKMCONCONH; // 0x50
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Single>* JMKBJGCDMDG; // 0x58
	::MCJEKAFHGDL AKCGAJDLGHO; // 0x60
	::System::Collections::Generic::HashSet_1<::UnityEngine::Material*>* HCIJPMNGAJG; // 0x80
	::Il2CppArray<::System::String*>* PKIJJOHNGDF; // 0x88
	::System::Int32 DGJGNFDBNNP; // 0x90
	::System::Boolean DHKNMEEPNKN; // 0x94
	::System::Boolean OEILFLKNJNO; // 0x95
	::System::Boolean JLJOINBFAJD; // 0x96
	::System::Byte _padding0[0x1];
	::System::Int32 ACEDIEFLCDA; // 0x98
	::System::Single JLMPGGGKEJG; // 0x9C
	::MoleMole::Config::CameraDitherLayerData INIJHAPNHAK; // 0xA0
	::System::Single CPNJLBFPOEF; // 0xA8
	::System::Int32 JCCENKJCKKC; // 0xAC
	::System::Int32 OIMNGDMJHBD; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNFNNINCKIE__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_DISPOSE_OFFSET))(this);
	}

	::System::Void KDKJGJMJMGE(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_KDKJGJMJMGE_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void AGNECDHDOHB(::UnityEngine::Ray IOHNLACPKKM, ::System::Single BBDMNCGNJMI, ::System::Action_2<::UnityEngine::Collider*, ::System::Object*>* ELHBDEJFGBF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Ray, ::System::Single, ::System::Action_2<::UnityEngine::Collider*, ::System::Object*>*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_AGNECDHDOHB_OFFSET))(this, IOHNLACPKKM, BBDMNCGNJMI, ELHBDEJFGBF);
	}

	::System::Void AINFPJPCKMK(::DPMADCHMDNO DNAJPNGGKGF, ::System::Boolean CPINCHIHHLN)
	{
		return ((::System::Void(*)(::PVOID, ::DPMADCHMDNO, ::System::Boolean))((::PBYTE)hIl2Cpp + CNFNNINCKIE_AINFPJPCKMK_OFFSET))(this, DNAJPNGGKGF, CPINCHIHHLN);
	}

	::System::Void HFCAHPADLFJ(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_HFCAHPADLFJ_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void FFFBGLMHBMG(::System::UInt32 JDJHONKJOHM, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_FFFBGLMHBMG_OFFSET))(this, JDJHONKJOHM, GDNBCIDDGGF);
	}

	::System::Void DIBEJKJONNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_DIBEJKJONNL_OFFSET))(this);
	}

	::System::Void PPGNDFHIDBK(::UnityEngine::Vector3 ALMCKCHJPOP, ::UnityEngine::Vector3 KOJOGEIJCOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CNFNNINCKIE_PPGNDFHIDBK_OFFSET))(this, ALMCKCHJPOP, KOJOGEIJCOL);
	}

	::System::Boolean FEICCAOIJJN(::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_FEICCAOIJJN_OFFSET))(this, GGDALJNCDKN);
	}

	::System::Void MHKLLGLLPCN(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_MHKLLGLLPCN_OFFSET))(this, JKPKOLGAMFD);
	}

	::UnityEngine::Vector3 FNIDJMMIKKD(::UnityEngine::Collider* CCPFNEJPEPE)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_FNIDJMMIKKD_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void KMCODBPIMNG(::JDBDBLDDFOI PHMDHAPANBN, ::System::Boolean JHLAKMAELDB)
	{
		return ((::System::Void(*)(::PVOID, ::JDBDBLDDFOI, ::System::Boolean))((::PBYTE)hIl2Cpp + CNFNNINCKIE_KMCODBPIMNG_OFFSET))(this, PHMDHAPANBN, JHLAKMAELDB);
	}

	::System::Void HPHDFBEJCPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_HPHDFBEJCPG_OFFSET))(this);
	}

	::System::Void EHBHGMIILCF(::JDBDBLDDFOI PHMDHAPANBN, ::System::Boolean JHLAKMAELDB)
	{
		return ((::System::Void(*)(::PVOID, ::JDBDBLDDFOI, ::System::Boolean))((::PBYTE)hIl2Cpp + CNFNNINCKIE_EHBHGMIILCF_OFFSET))(this, PHMDHAPANBN, JHLAKMAELDB);
	}

	::System::Void PMJDDMNHPMM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CNFNNINCKIE_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OPBFBJECHKJ(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CNFNNINCKIE_OPBFBJECHKJ_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void NLHPHEDEAFE(::MoleMole::MonoRenderHandler* MOOHMHLDDID, ::Il2CppArray<::UnityEngine::Material*>* GLCAICLIBIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoRenderHandler*, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_NLHPHEDEAFE_OFFSET))(this, MOOHMHLDDID, GLCAICLIBIK);
	}

	::System::Void FEAIAKHAPOC(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_FEAIAKHAPOC_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void BINPGEOAFAC(::UnityEngine::Collider* FCBJGFJAAFA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_BINPGEOAFAC_OFFSET))(this, FCBJGFJAAFA);
	}

	::System::Single CNEOLNHFFGG(::UnityEngine::Vector3 FMAFPJEAIHC, ::MoleMole::CharacterCameraDitheringData HGLJPBBKBHF)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::MoleMole::CharacterCameraDitheringData))((::PBYTE)hIl2Cpp + CNFNNINCKIE_CNEOLNHFFGG_OFFSET))(this, FMAFPJEAIHC, HGLJPBBKBHF);
	}

	::System::Single CGBGFCDAAFM(::UnityEngine::Vector3 FMAFPJEAIHC, ::MoleMole::CharacterCameraDitheringData& HGLJPBBKBHF)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::MoleMole::CharacterCameraDitheringData&))((::PBYTE)hIl2Cpp + CNFNNINCKIE_CGBGFCDAAFM_OFFSET))(this, FMAFPJEAIHC, HGLJPBBKBHF);
	}

	::System::Boolean FNBKFNIKLLI(::UnityEngine::Collider* CCPFNEJPEPE, ::MoleMole::MonoSkipDitherCollider*& DFHKEOLKLHM)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*, ::MoleMole::MonoSkipDitherCollider*&))((::PBYTE)hIl2Cpp + CNFNNINCKIE_FNBKFNIKLLI_OFFSET))(this, CCPFNEJPEPE, DFHKEOLKLHM);
	}

	::System::Void GEIGDHAGHKG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_GEIGDHAGHKG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void IILDAKOEACN(::CNFNNINCKIE_OBCKGJKNOJM GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::CNFNNINCKIE_OBCKGJKNOJM))((::PBYTE)hIl2Cpp + CNFNNINCKIE_IILDAKOEACN_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void GCLMCACJFNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_GCLMCACJFNI_OFFSET))(this);
	}

	::System::Void FGDCBKFGLAJ(::System::UInt32 JDJHONKJOHM, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_FGDCBKFGLAJ_OFFSET))(this, JDJHONKJOHM, GDNBCIDDGGF);
	}

	::System::Void HFJMMGPBGKA(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_HFJMMGPBGKA_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void EKHKFBDAHLK(::UnityEngine::Material* DIBNAONEAPG, ::System::Single MNDLGJBACCI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Single))((::PBYTE)hIl2Cpp + CNFNNINCKIE_EKHKFBDAHLK_OFFSET))(this, DIBNAONEAPG, MNDLGJBACCI);
	}

	::System::Void BDBGAGILGPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_BDBGAGILGPD_OFFSET))(this);
	}

	::System::Void NMGGPKECAKA(::AEHINJIDKHA* FCBJGFJAAFA, ::System::Single JIFKLPMPILA, ::System::Boolean& EHHOLEMPBHJ)
	{
		return ((::System::Void(*)(::PVOID, ::AEHINJIDKHA*, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + CNFNNINCKIE_NMGGPKECAKA_OFFSET))(this, FCBJGFJAAFA, JIFKLPMPILA, EHHOLEMPBHJ);
	}

	::System::Boolean PPFLFFHOKMA(::UnityEngine::Material* DIBNAONEAPG, ::System::Single& MNDLGJBACCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*, ::System::Single&))((::PBYTE)hIl2Cpp + CNFNNINCKIE_PPFLFFHOKMA_OFFSET))(this, DIBNAONEAPG, MNDLGJBACCI);
	}

	::System::Single KAMAHHHHPEN(::UnityEngine::Collider* FCBJGFJAAFA)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_KAMAHHHHPEN_OFFSET))(this, FCBJGFJAAFA);
	}

	::System::Boolean FGDCKIIBCBE(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CNFNNINCKIE_FGDCKIIBCBE_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void AMKAHACPKHC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_AMKAHACPKHC_OFFSET))(this);
	}

	::System::Boolean EAFEBBNJIGD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_EAFEBBNJIGD_OFFSET))(this);
	}

	::System::Void PNPCNLNNBAA(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_PNPCNLNNBAA_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void JLOKPDMPIII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_JLOKPDMPIII_OFFSET))(this);
	}

	static ::System::Void EKHOIGJOJDK(::UnityEngine::Collider* ECPAKIFJBGP, ::IGCICMKEDJA_FBEMEDHGOFH DHJAIFMOEAK)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::IGCICMKEDJA_FBEMEDHGOFH))((::PBYTE)hIl2Cpp + CNFNNINCKIE_EKHOIGJOJDK_OFFSET))(ECPAKIFJBGP, DHJAIFMOEAK);
	}

	::System::Void COMEGIHKEHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_COMEGIHKEHJ_OFFSET))(this);
	}

	::System::Void OENPMDOLAFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_OENPMDOLAFG_OFFSET))(this);
	}

	::System::Void GLBACPDIAAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_GLBACPDIAAK_OFFSET))(this);
	}

	::System::Void LGLPFAMNMOD(::UnityEngine::Collider* FCBJGFJAAFA, ::System::Boolean BFCDAECJBOP, ::System::Boolean BGHDMFKACCM, ::System::Boolean OCCENHPEAPI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CNFNNINCKIE_LGLPFAMNMOD_OFFSET))(this, FCBJGFJAAFA, BFCDAECJBOP, BGHDMFKACCM, OCCENHPEAPI);
	}

	::CNFNNINCKIE_OBCKGJKNOJM JHBEMIDBCCB(::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* FKJFAOOCMMJ)
	{
		return ((::CNFNNINCKIE_OBCKGJKNOJM(*)(::PVOID, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_JHBEMIDBCCB_OFFSET))(this, FKJFAOOCMMJ);
	}

	::System::Boolean KCKICHPOGCI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_KCKICHPOGCI_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean AGFAGICOLFD(::UnityEngine::Collider* CCPFNEJPEPE, ::DMOCJGNPGKF*& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*, ::DMOCJGNPGKF*&))((::PBYTE)hIl2Cpp + CNFNNINCKIE_AGFAGICOLFD_OFFSET))(this, CCPFNEJPEPE, FCHGCOHPANN);
	}

	::System::Void FDPMCOLKJAC(::BBIMLCKEKLE PKHKPBLHCIE, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::BBIMLCKEKLE, ::System::Boolean))((::PBYTE)hIl2Cpp + CNFNNINCKIE_FDPMCOLKJAC_OFFSET))(this, PKHKPBLHCIE, GBKFBFNDLCL);
	}

	::System::Int32 ALGELAIHBEG(::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* FKJFAOOCMMJ)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_ALGELAIHBEG_OFFSET))(this, FKJFAOOCMMJ);
	}

	::System::Void BINPGEOAFAC_1(::Il2CppArray<::UnityEngine::Collider*>* FCBJGFJAAFA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + CNFNNINCKIE_BINPGEOAFAC_1_OFFSET))(this, FCBJGFJAAFA);
	}

	::System::Single KODABCAOFLE(::System::Int32 FABCMGFHHCD)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNFNNINCKIE_KODABCAOFLE_OFFSET))(this, FABCMGFHHCD);
	}

	::System::Void ACBJPIPODCF(::System::String* GDNBCIDDGGF, ::CNFNNINCKIE_OBCKGJKNOJM CLLGKEDEPOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::CNFNNINCKIE_OBCKGJKNOJM))((::PBYTE)hIl2Cpp + CNFNNINCKIE_ACBJPIPODCF_OFFSET))(this, GDNBCIDDGGF, CLLGKEDEPOE);
	}

	static ::System::Void KHBGJBNDAGL(::UnityEngine::Collider* ECPAKIFJBGP, ::IGCICMKEDJA_FBEMEDHGOFH DHJAIFMOEAK)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::IGCICMKEDJA_FBEMEDHGOFH))((::PBYTE)hIl2Cpp + CNFNNINCKIE_KHBGJBNDAGL_OFFSET))(ECPAKIFJBGP, DHJAIFMOEAK);
	}

	::System::Void KMCODBPIMNG_1(::JDBDBLDDFOI PHMDHAPANBN, ::System::Boolean JHLAKMAELDB, ::System::Single NGOCPEOMMPJ)
	{
		return ((::System::Void(*)(::PVOID, ::JDBDBLDDFOI, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + CNFNNINCKIE_KMCODBPIMNG_1_OFFSET))(this, PHMDHAPANBN, JHLAKMAELDB, NGOCPEOMMPJ);
	}

	::System::Boolean ICHNDNJFPEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_ICHNDNJFPEC_OFFSET))(this);
	}

	static ::IGCICMKEDJA_FBEMEDHGOFH MAMDMGJGIJN(::UnityEngine::Collider* ECPAKIFJBGP, ::IGCICMKEDJA_FBEMEDHGOFH DHJAIFMOEAK)
	{
		return ((::IGCICMKEDJA_FBEMEDHGOFH(*)(::UnityEngine::Collider*, ::IGCICMKEDJA_FBEMEDHGOFH))((::PBYTE)hIl2Cpp + CNFNNINCKIE_MAMDMGJGIJN_OFFSET))(ECPAKIFJBGP, DHJAIFMOEAK);
	}
};
