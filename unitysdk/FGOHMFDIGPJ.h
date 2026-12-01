#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/HMKGFGMMJNA.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define FGOHMFDIGPJ_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x140477E0)
#define FGOHMFDIGPJ_AHKDDPFEENN_OFFSET UNITYSDK_OFFSET(0x14049610)
#define FGOHMFDIGPJ_AMPLBDEFBGC_OFFSET UNITYSDK_OFFSET(0x1404ACF0)
#define FGOHMFDIGPJ_ANACFLMOFDL_OFFSET UNITYSDK_OFFSET(0x1404B5B0)
#define FGOHMFDIGPJ_AOEBFHLEHCB_OFFSET UNITYSDK_OFFSET(0x1404B240)
#define FGOHMFDIGPJ_BBCNEPDKFBN_OFFSET UNITYSDK_OFFSET(0x1404BD60)
#define FGOHMFDIGPJ_BGCJOPGAHIP_OFFSET UNITYSDK_OFFSET(0x1404AFD0)
#define FGOHMFDIGPJ_BHBEOAFDJEI_OFFSET UNITYSDK_OFFSET(0x1404BC00)
#define FGOHMFDIGPJ_BPBIMNEOCBH_OFFSET UNITYSDK_OFFSET(0x14049BA0)
#define FGOHMFDIGPJ_CBEHFLNKOFF_OFFSET UNITYSDK_OFFSET(0x140478E0)
#define FGOHMFDIGPJ_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1404AD10)
#define FGOHMFDIGPJ_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x14047A90)
#define FGOHMFDIGPJ_CHKFEDINOEC_OFFSET UNITYSDK_OFFSET(0x1404B4F0)
#define FGOHMFDIGPJ_CIMHHHDCIHL_OFFSET UNITYSDK_OFFSET(0x14047F30)
#define FGOHMFDIGPJ_CMELBNDICMP_OFFSET UNITYSDK_OFFSET(0x1404AAB0)
#define FGOHMFDIGPJ_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x14047940)
#define FGOHMFDIGPJ_CPODJCPDMFN_OFFSET UNITYSDK_OFFSET(0x1404B5A0)
#define FGOHMFDIGPJ_DCFLCJGAGNG_OFFSET UNITYSDK_OFFSET(0x1404B5C0)
#define FGOHMFDIGPJ_DHEKNPMJDGO_OFFSET UNITYSDK_OFFSET(0x14049340)
#define FGOHMFDIGPJ_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1404BD20)
#define FGOHMFDIGPJ_DNCBKBPHHGD_OFFSET UNITYSDK_OFFSET(0x1404AF50)
#define FGOHMFDIGPJ_DNOMBFMNAEG_OFFSET UNITYSDK_OFFSET(0x140489B0)
#define FGOHMFDIGPJ_DPIBDCAHCLG_OFFSET UNITYSDK_OFFSET(0x14049CC0)
#define FGOHMFDIGPJ_EBICGIIILMK_OFFSET UNITYSDK_OFFSET(0x14048370)
#define FGOHMFDIGPJ_EBMANGDDCCI_OFFSET UNITYSDK_OFFSET(0x140490B0)
#define FGOHMFDIGPJ_EOPONIHHOIE_OFFSET UNITYSDK_OFFSET(0x1404B300)
#define FGOHMFDIGPJ_FCEDAALKMAE_OFFSET UNITYSDK_OFFSET(0x1404ACD0)
#define FGOHMFDIGPJ_FJEOFECNJFC_OFFSET UNITYSDK_OFFSET(0x1404BF00)
#define FGOHMFDIGPJ_FLPIHKGDLJB_OFFSET UNITYSDK_OFFSET(0x1404B320)
#define FGOHMFDIGPJ_GIBMFEMAIOL_OFFSET UNITYSDK_OFFSET(0x14049920)
#define FGOHMFDIGPJ_GMBKPNKOHKK_OFFSET UNITYSDK_OFFSET(0x1404AD00)
#define FGOHMFDIGPJ_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x14047B70)
#define FGOHMFDIGPJ_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x1404ACE0)
#define FGOHMFDIGPJ_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x1404BBE0)
#define FGOHMFDIGPJ_JBACMPHLLGI_OFFSET UNITYSDK_OFFSET(0x140482D0)
#define FGOHMFDIGPJ_JBBGCJDNEIJ_OFFSET UNITYSDK_OFFSET(0x1404ACB0)
#define FGOHMFDIGPJ_JBOBCIPBFBL_OFFSET UNITYSDK_OFFSET(0x14048FD0)
#define FGOHMFDIGPJ_JGNGLAHGEJO_OFFSET UNITYSDK_OFFSET(0x1404BBF0)
#define FGOHMFDIGPJ_KIGPMABMNBF_OFFSET UNITYSDK_OFFSET(0x14048D00)
#define FGOHMFDIGPJ_KINGKHMHIJI_OFFSET UNITYSDK_OFFSET(0x1404BA70)
#define FGOHMFDIGPJ_KOGGPIEJMLO_OFFSET UNITYSDK_OFFSET(0x14049970)
#define FGOHMFDIGPJ_LKFHLKKLICM_OFFSET UNITYSDK_OFFSET(0x1404B5F0)
#define FGOHMFDIGPJ_LKHFNPOCGHC_OFFSET UNITYSDK_OFFSET(0x1404A700)
#define FGOHMFDIGPJ_LKKCMFOHNIA_OFFSET UNITYSDK_OFFSET(0x14048B00)
#define FGOHMFDIGPJ_MBAMGPBGHDO_OFFSET UNITYSDK_OFFSET(0x1404ACC0)
#define FGOHMFDIGPJ_MBFKBLKIKJA_OFFSET UNITYSDK_OFFSET(0x1404B5D0)
#define FGOHMFDIGPJ_MGPLILJONOB_OFFSET UNITYSDK_OFFSET(0x14049F40)
#define FGOHMFDIGPJ_MPJEFGGGKEG_OFFSET UNITYSDK_OFFSET(0x14048DA0)
#define FGOHMFDIGPJ_NBHCILAJBCA_OFFSET UNITYSDK_OFFSET(0x1404B590)
#define FGOHMFDIGPJ_NDPBEDAIDDK_OFFSET UNITYSDK_OFFSET(0x1404A710)
#define FGOHMFDIGPJ_NIEKIHDGFKG_OFFSET UNITYSDK_OFFSET(0x1404A410)
#define FGOHMFDIGPJ_OJGGKFEEHKI_OFFSET UNITYSDK_OFFSET(0x1404B5E0)
#define FGOHMFDIGPJ_OLNPAGCIFHE_OFFSET UNITYSDK_OFFSET(0x14048D40)
#define FGOHMFDIGPJ_OPJOEKPNDOI_OFFSET UNITYSDK_OFFSET(0x1404AD20)
#define FGOHMFDIGPJ_PLMFGPBBNIK_OFFSET UNITYSDK_OFFSET(0x1404AFE0)
#define FGOHMFDIGPJ_PMBLEPIIEIM_OFFSET UNITYSDK_OFFSET(0x14048B60)
#define FGOHMFDIGPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1404A5D0)

inline static constexpr unsigned int FGOHMFDIGPJ_TypeDefinitionIndex = 68975;

class FGOHMFDIGPJ : public ::HMKGFGMMJNA
{
public:
	::MoleMole::EntityHandle MKKBPAIHDGA; // 0xA0
	::System::Single OBAEKCFMGEH; // 0xB0
	::System::Boolean KHPOFJBOAMC; // 0xB4
	::System::Boolean LKLHMBCAIKJ; // 0xB5
	::System::Boolean IFEDDGOBCMD; // 0xB6
	::System::Boolean GIAMFKCEFAN; // 0xB7
	::Foundation::Coroutine::CoroutineHandle BAJJABNCOKG; // 0xB8
	::System::Single NHANMNCLBHM; // 0xBC
	::System::Boolean GHLAMHMLBIF; // 0xC0
	::System::Boolean HNMMMJCOHJP; // 0xC1
	::System::Boolean LFOENJNAMDK; // 0xC2
	::System::Boolean AOBJOHOHCNM; // 0xC3

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ__CTOR_OFFSET))(this);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_HGIHKAMDCAO_OFFSET))(this);
	}

	::System::Void EBICGIIILMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_EBICGIIILMK_OFFSET))(this);
	}

	::System::Void KIGPMABMNBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_KIGPMABMNBF_OFFSET))(this);
	}

	::System::Void MPJEFGGGKEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_MPJEFGGGKEG_OFFSET))(this);
	}

	::Foundation::Unreal::Interval_1<::System::Single> JBOBCIPBFBL()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_JBOBCIPBFBL_OFFSET))(this);
	}

	::System::Void CBEHFLNKOFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_CBEHFLNKOFF_OFFSET))(this);
	}

	::System::Void EBMANGDDCCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_EBMANGDDCCI_OFFSET))(this);
	}

	::System::Void OLNPAGCIFHE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_OLNPAGCIFHE_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void DHEKNPMJDGO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_DHEKNPMJDGO_OFFSET))(this);
	}

	::System::Void GIBMFEMAIOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_GIBMFEMAIOL_OFFSET))(this);
	}

	::System::Void BPBIMNEOCBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_BPBIMNEOCBH_OFFSET))(this);
	}

	::System::Void MGPLILJONOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_MGPLILJONOB_OFFSET))(this);
	}

	::System::Void LKKCMFOHNIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_LKKCMFOHNIA_OFFSET))(this);
	}

	::System::Void CIMHHHDCIHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_CIMHHHDCIHL_OFFSET))(this);
	}

	::System::Void DNOMBFMNAEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_DNOMBFMNAEG_OFFSET))(this);
	}

	::System::Void NIEKIHDGFKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_NIEKIHDGFKG_OFFSET))(this);
	}

	::System::Void AHKDDPFEENN(::System::Boolean FACFFLGCBOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_AHKDDPFEENN_OFFSET))(this, FACFFLGCBOD);
	}

	::System::Void LKHFNPOCGHC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_LKHFNPOCGHC_OFFSET))(this);
	}

	::System::Void NDPBEDAIDDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_NDPBEDAIDDK_OFFSET))(this);
	}

	static ::System::Void CMELBNDICMP(::Il2CppArray<::System::String*>* HJODPIPNEEC)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_CMELBNDICMP_OFFSET))(HJODPIPNEEC);
	}

	::System::Void JBBGCJDNEIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_JBBGCJDNEIJ_OFFSET))(this);
	}

	::System::Void MBAMGPBGHDO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_MBAMGPBGHDO_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void FCEDAALKMAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_FCEDAALKMAE_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_HHBAKEHKMJB_OFFSET))(this);
	}

	::System::Void AMPLBDEFBGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_AMPLBDEFBGC_OFFSET))(this);
	}

	::System::Boolean DPIBDCAHCLG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_DPIBDCAHCLG_OFFSET))(this);
	}

	::System::Void GMBKPNKOHKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_GMBKPNKOHKK_OFFSET))(this);
	}

	::System::Void KOGGPIEJMLO(::System::Boolean IMCDCMEEAJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_KOGGPIEJMLO_OFFSET))(this, IMCDCMEEAJH);
	}

	static ::System::Void PMBLEPIIEIM(::Il2CppArray<::System::String*>* HJODPIPNEEC)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_PMBLEPIIEIM_OFFSET))(HJODPIPNEEC);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void OPJOEKPNDOI(::System::Boolean PMGCLCBCNIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_OPJOEKPNDOI_OFFSET))(this, PMGCLCBCNIN);
	}

	::System::Void BGCJOPGAHIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_BGCJOPGAHIP_OFFSET))(this);
	}

	::System::Void PLMFGPBBNIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_PLMFGPBBNIK_OFFSET))(this);
	}

	::System::Void AOEBFHLEHCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_AOEBFHLEHCB_OFFSET))(this);
	}

	::System::Void EOPONIHHOIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_EOPONIHHOIE_OFFSET))(this);
	}

	::System::Void CHKFEDINOEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_CHKFEDINOEC_OFFSET))(this);
	}

	::System::Void NBHCILAJBCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_NBHCILAJBCA_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* DNCBKBPHHGD()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_DNCBKBPHHGD_OFFSET))(this);
	}

	::System::Void CPODJCPDMFN(::System::Action* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_CPODJCPDMFN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void ANACFLMOFDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_ANACFLMOFDL_OFFSET))(this);
	}

	::System::Void DCFLCJGAGNG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_DCFLCJGAGNG_OFFSET))(this);
	}

	::System::Void MBFKBLKIKJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_MBFKBLKIKJA_OFFSET))(this);
	}

	::System::Void OJGGKFEEHKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_OJGGKFEEHKI_OFFSET))(this);
	}

	::System::Void LKFHLKKLICM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_LKFHLKKLICM_OFFSET))(this);
	}

	::System::Void KINGKHMHIJI(::System::Boolean PABODIEAAKM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_KINGKHMHIJI_OFFSET))(this, PABODIEAAKM);
	}

	::System::Void INACFCFOCIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_INACFCFOCIB_OFFSET))(this);
	}

	::System::Void JGNGLAHGEJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_JGNGLAHGEJO_OFFSET))(this);
	}

	::System::Void FLPIHKGDLJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_FLPIHKGDLJB_OFFSET))(this);
	}

	::Foundation::Unreal::Interval_1<::System::Single> BHBEOAFDJEI()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_BHBEOAFDJEI_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_DMCMALDCCNL_OFFSET))(this);
	}

	::System::Boolean BBCNEPDKFBN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_BBCNEPDKFBN_OFFSET))(this);
	}

	::System::Void FJEOFECNJFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_FJEOFECNJFC_OFFSET))(this);
	}

	::System::Void JBACMPHLLGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMFDIGPJ_JBACMPHLLGI_OFFSET))(this);
	}
};
