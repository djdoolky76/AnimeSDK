#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KILLBFNEIOG_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"

namespace MoleMole { class MonoRenderHandler; }
namespace MoleMole { class MonoRenderHandlerForAvatar; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace Unity::Collections { template <typename T> class ManagedBlockQueue_1; }

#define NHGMOKGKCMJ_AADLKOFLCNE_OFFSET UNITYSDK_OFFSET(0x14FF2E50)
#define NHGMOKGKCMJ_AKNNFBHBJCL_OFFSET UNITYSDK_OFFSET(0x14FEFC00)
#define NHGMOKGKCMJ_AKPBINDKDKE_OFFSET UNITYSDK_OFFSET(0x14FF1FF0)
#define NHGMOKGKCMJ_BEOPIOPDECI_OFFSET UNITYSDK_OFFSET(0x14FEE6F0)
#define NHGMOKGKCMJ_BNNBMDCNKCI_OFFSET UNITYSDK_OFFSET(0x14FEEC10)
#define NHGMOKGKCMJ_CJHIPKKAKKP_OFFSET UNITYSDK_OFFSET(0x14FF25A0)
#define NHGMOKGKCMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14FEDF90)
#define NHGMOKGKCMJ_DJLKMDIPFMK_OFFSET UNITYSDK_OFFSET(0x14FF25F0)
#define NHGMOKGKCMJ_EELJPAILOIO_OFFSET UNITYSDK_OFFSET(0x14FF40E0)
#define NHGMOKGKCMJ_EEPPJBBHAEJ_OFFSET UNITYSDK_OFFSET(0x14FF32B0)
#define NHGMOKGKCMJ_EOLJHOBOMPE_OFFSET UNITYSDK_OFFSET(0x14FF3310)
#define NHGMOKGKCMJ_FEAOEBLBJNC_OFFSET UNITYSDK_OFFSET(0x14FF3520)
#define NHGMOKGKCMJ_GCBIKOHDEBC_OFFSET UNITYSDK_OFFSET(0x14FF3580)
#define NHGMOKGKCMJ_HFEMHCKAKAM_OFFSET UNITYSDK_OFFSET(0x14FF2390)
#define NHGMOKGKCMJ_IJBBNAHACLB_OFFSET UNITYSDK_OFFSET(0x14FF31E0)
#define NHGMOKGKCMJ_ILKONDKNLPG_OFFSET UNITYSDK_OFFSET(0x14FF30D0)
#define NHGMOKGKCMJ_IPIFBGKHLNB_OFFSET UNITYSDK_OFFSET(0x14FEDFF0)
#define NHGMOKGKCMJ_IPMDAGEGAJC_OFFSET UNITYSDK_OFFSET(0x14FF3C00)
#define NHGMOKGKCMJ_KGHPHIEIIPN_OFFSET UNITYSDK_OFFSET(0x14FF02F0)
#define NHGMOKGKCMJ_KNMHNGCNHCJ_OFFSET UNITYSDK_OFFSET(0x14FEE560)
#define NHGMOKGKCMJ_LBKDBMFFPII_OFFSET UNITYSDK_OFFSET(0x14FEEB80)
#define NHGMOKGKCMJ_LCBOKPAFEBI_OFFSET UNITYSDK_OFFSET(0x14FF3370)
#define NHGMOKGKCMJ_LJEJHNFHJNL_OFFSET UNITYSDK_OFFSET(0x14FEF740)
#define NHGMOKGKCMJ_NGKFMKCGCCN_OFFSET UNITYSDK_OFFSET(0x14FF2210)
#define NHGMOKGKCMJ_NHIDCOPFCHO_OFFSET UNITYSDK_OFFSET(0x14FEF630)
#define NHGMOKGKCMJ_OANKHAOPPFE_OFFSET UNITYSDK_OFFSET(0x14FEF430)
#define NHGMOKGKCMJ_OKFAADGDEIN_OFFSET UNITYSDK_OFFSET(0x14FEF7A0)
#define NHGMOKGKCMJ_ONCREATE_OFFSET UNITYSDK_OFFSET(0x14FEEA20)
#define NHGMOKGKCMJ_PHLFFOFNNFJ_OFFSET UNITYSDK_OFFSET(0x14FF2940)
#define NHGMOKGKCMJ_PIDNIIFKDOM_OFFSET UNITYSDK_OFFSET(0x14FEF220)
#define NHGMOKGKCMJ_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x14FF3760)
#define NHGMOKGKCMJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FEF200)
#define NHGMOKGKCMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14FEEE80)

inline static constexpr unsigned int NHGMOKGKCMJ_TypeDefinitionIndex = 77440;

class NHGMOKGKCMJ
{
public:
	static ::NHGMOKGKCMJ** StaticGet_BPIPNCFKLHN()
	{
		return (::NHGMOKGKCMJ**)Il2CppClass::FromTypeDefinitionIndex(NHGMOKGKCMJ_TypeDefinitionIndex)->GetStaticField(0x4E650);
	}
	static ::NHGMOKGKCMJ** StaticGet_DFIAJPGOOGE()
	{
		return (::NHGMOKGKCMJ**)Il2CppClass::FromTypeDefinitionIndex(NHGMOKGKCMJ_TypeDefinitionIndex)->GetStaticField(0x4E658);
	}
	static ::System::Collections::Generic::List_1<::MoleMole::MonoRenderHandlerForAvatar*>** StaticGet_IMGONIMEJEP()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::MonoRenderHandlerForAvatar*>**)Il2CppClass::FromTypeDefinitionIndex(NHGMOKGKCMJ_TypeDefinitionIndex)->GetStaticField(0x4E660);
	}
	static ::System::Boolean* StaticGet_FCHIOEHFNBJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NHGMOKGKCMJ_TypeDefinitionIndex)->GetStaticField(0x130B0);
	}
	static ::System::Boolean* StaticGet_CAACIEJNKCD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NHGMOKGKCMJ_TypeDefinitionIndex)->GetStaticField(0x130B1);
	}
	static ::System::Boolean* StaticGet__AHFMMDBBEDH_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NHGMOKGKCMJ_TypeDefinitionIndex)->GetStaticField(0x130B2);
	}
	::Unity::Collections::ManagedBlockQueue_1<::System::Int32>* MPEPIGECJII; // 0x10
	::System::Collections::Generic::HashSet_1<::MoleMole::MonoRenderHandlerForAvatar*>* BDIHHFAPCPD; // 0x18
	::Unity::Collections::ManagedBlockQueue_1<::System::Object*>* OMNAFILBHJE; // 0x20
	::System::Collections::Generic::List_1<::KILLBFNEIOG_1<::MoleMole::MonoRenderHandler*>>* KPEOPPACOGG; // 0x28
	::System::Collections::Generic::Dictionary_2<::MoleMole::Battle::Entity*, ::System::Collections::Generic::HashSet_1<::MoleMole::MonoRenderHandler*>*>* FGMGOKBJDGF; // 0x30
	::System::Collections::Generic::List_1<::System::Object*>* OFPLJIIJFHJ; // 0x38
	::System::Collections::Generic::List_1<::MoleMole::MonoRenderHandlerForAvatar*>* PLOEOEICGCK; // 0x40
	::System::Collections::Generic::List_1<::MoleMole::MonoRenderHandler*>* IOJKBMIKGBB; // 0x48
	::System::Collections::Generic::HashSet_1<::MoleMole::MonoRenderHandler*>* BKAJDJPOAMN; // 0x50
	::System::Collections::Generic::Dictionary_2<::MoleMole::MonoRenderHandler*, ::MoleMole::Battle::Entity*>* GMOKNGIGKNL; // 0x58
	::System::Collections::Generic::HashSet_1<::MoleMole::MonoRenderHandler*>* DOCCNGBCHDL; // 0x60
	::Unity::Collections::ManagedBlockQueue_1<::System::Object*>* GHCHKPHNPAL; // 0x68
	::Unity::Collections::ManagedBlockQueue_1<::System::Int32>* CAKKOONEGNO; // 0x70
	::System::Collections::Generic::List_1<::MoleMole::MonoRenderHandlerForAvatar*>* OCCBPLBNNCP; // 0x78
	::System::Collections::Generic::List_1<::MoleMole::MonoRenderHandlerForAvatar*>* DPGGBGGCBNP; // 0x80
	::Unity::Jobs::JobHandle JADJOBGJHPI; // 0x88
	::System::Boolean DOPPHCBKNNA; // 0x98
	::System::Boolean GDDPOEOPKGO; // 0x99
	::System::Boolean EHNIHGOCAFI; // 0x9A
	::System::Boolean BEFPGHJEIEB; // 0x9B
	::System::Boolean HPINHHKPHBI; // 0x9C
	::System::Boolean FBCILHBLIMC; // 0x9D
	::System::Byte _padding0[0x2];
	::Unity::Jobs::JobHandle MHMMOEGJHFA; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHGMOKGKCMJ__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_ONCREATE_OFFSET))(this);
	}

	::System::Void PIDNIIFKDOM(::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_PIDNIIFKDOM_OFFSET))(this, AHNPJOCMLEI);
	}

	::System::Void OANKHAOPPFE(::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_OANKHAOPPFE_OFFSET))(this, AHNPJOCMLEI);
	}

	::System::Void LJEJHNFHJNL(::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_LJEJHNFHJNL_OFFSET))(this, AHNPJOCMLEI);
	}

	::System::Void BEOPIOPDECI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_BEOPIOPDECI_OFFSET))(this);
	}

	::System::Void KNMHNGCNHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_KNMHNGCNHCJ_OFFSET))(this);
	}

	::System::Void OKFAADGDEIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_OKFAADGDEIN_OFFSET))(this);
	}

	::System::Void KGHPHIEIIPN(::Unity::Jobs::JobHandle OEJACHNINGN)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_KGHPHIEIIPN_OFFSET))(this, OEJACHNINGN);
	}

	::System::Void NGKFMKCGCCN(::MoleMole::MonoRenderHandler* OFDLCJFLFCP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_NGKFMKCGCCN_OFFSET))(this, OFDLCJFLFCP);
	}

	::System::Void DJLKMDIPFMK(::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_DJLKMDIPFMK_OFFSET))(this, AHNPJOCMLEI);
	}

	::System::Void PHLFFOFNNFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_PHLFFOFNNFJ_OFFSET))(this);
	}

	::System::Void IPIFBGKHLNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_IPIFBGKHLNB_OFFSET))(this);
	}

	static ::System::Void IJBBNAHACLB(::System::Int32 EPDKOOFDPFC)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_IJBBNAHACLB_OFFSET))(EPDKOOFDPFC);
	}

	static ::System::Boolean LBKDBMFFPII()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_LBKDBMFFPII_OFFSET))();
	}

	::System::Void EEPPJBBHAEJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_EEPPJBBHAEJ_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void BNNBMDCNKCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_BNNBMDCNKCI_OFFSET))(this);
	}

	static ::System::Boolean EOLJHOBOMPE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_EOLJHOBOMPE_OFFSET))();
	}

	::System::Void HFEMHCKAKAM(::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_HFEMHCKAKAM_OFFSET))(this, AHNPJOCMLEI);
	}

	::System::Void NHIDCOPFCHO(::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_NHIDCOPFCHO_OFFSET))(this, AHNPJOCMLEI);
	}

	::System::Void LCBOKPAFEBI(::MoleMole::MonoRenderHandler* OFDLCJFLFCP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_LCBOKPAFEBI_OFFSET))(this, OFDLCJFLFCP);
	}

	::System::Void AADLKOFLCNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_AADLKOFLCNE_OFFSET))(this);
	}

	static ::System::Void FEAOEBLBJNC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_FEAOEBLBJNC_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void AKNNFBHBJCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_AKNNFBHBJCL_OFFSET))(this);
	}

	static ::System::Void GCBIKOHDEBC(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_GCBIKOHDEBC_OFFSET))(BIOCAHKFBAA);
	}

	::System::Void CJHIPKKAKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_CJHIPKKAKKP_OFFSET))(this);
	}

	::System::Void PMJDDMNHPMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_PMJDDMNHPMM_OFFSET))(this);
	}

	::System::Void IPMDAGEGAJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_IPMDAGEGAJC_OFFSET))(this);
	}

	::System::Void ILKONDKNLPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_ILKONDKNLPG_OFFSET))(this);
	}

	::System::Void AKPBINDKDKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_AKPBINDKDKE_OFFSET))(this);
	}

	::System::Void EELJPAILOIO(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_EELJPAILOIO_OFFSET))(this, FJMKJNLDGLJ);
	}
};
