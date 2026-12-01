#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/Nap/NapECS/EcsComponentTask_1.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

class FGJJJLBDCAA_CLNCJNKFBPO;
class FGJJJLBDCAA_MIADPBPPJHN;
class LONHGLLOCAN;
namespace Foundation::Unreal { class FGameplayTagQuery; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FGJJJLBDCAA_ACGNGHGFHHM_1_OFFSET UNITYSDK_OFFSET(0x15CCAEE0)
#define FGJJJLBDCAA_ACGNGHGFHHM_OFFSET UNITYSDK_OFFSET(0x15CCA730)
#define FGJJJLBDCAA_AJJDCJKGDFL_1_OFFSET UNITYSDK_OFFSET(0x15CD16A0)
#define FGJJJLBDCAA_AJJDCJKGDFL_OFFSET UNITYSDK_OFFSET(0x15CD0B50)
#define FGJJJLBDCAA_BBCEGJIKOLM_OFFSET UNITYSDK_OFFSET(0x15CC9A50)
#define FGJJJLBDCAA_BEOMEIHDFLD_OFFSET UNITYSDK_OFFSET(0x15CCBED0)
#define FGJJJLBDCAA_BPHILKKPMMC_OFFSET UNITYSDK_OFFSET(0x15CCE010)
#define FGJJJLBDCAA_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15CC9060)
#define FGJJJLBDCAA_DAKHDBBEHBJ_OFFSET UNITYSDK_OFFSET(0x15CCDEC0)
#define FGJJJLBDCAA_DBCGEGBBKCF_OFFSET UNITYSDK_OFFSET(0x15CCF9A0)
#define FGJJJLBDCAA_DCFCOACAHAG_OFFSET UNITYSDK_OFFSET(0x15CCC390)
#define FGJJJLBDCAA_DEGGGINPOAB_OFFSET UNITYSDK_OFFSET(0x15CCC520)
#define FGJJJLBDCAA_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x15CD11A0)
#define FGJJJLBDCAA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15CC97F0)
#define FGJJJLBDCAA_DPMMLBIHKHG_1_OFFSET UNITYSDK_OFFSET(0x15CCEFA0)
#define FGJJJLBDCAA_DPMMLBIHKHG_OFFSET UNITYSDK_OFFSET(0x15CCCAA0)
#define FGJJJLBDCAA_EEGABDDMFHP_OFFSET UNITYSDK_OFFSET(0x15CD0D60)
#define FGJJJLBDCAA_EGHGPHLBPDA_1_OFFSET UNITYSDK_OFFSET(0x15CD0F90)
#define FGJJJLBDCAA_EGHGPHLBPDA_OFFSET UNITYSDK_OFFSET(0x15CCAB10)
#define FGJJJLBDCAA_EHGOABONPPD_OFFSET UNITYSDK_OFFSET(0x15CD0440)
#define FGJJJLBDCAA_FGNDFMLELPE_OFFSET UNITYSDK_OFFSET(0x15CCC100)
#define FGJJJLBDCAA_GCBMLJOHKBD_1_OFFSET UNITYSDK_OFFSET(0x15CCF1C0)
#define FGJJJLBDCAA_GCBMLJOHKBD_OFFSET UNITYSDK_OFFSET(0x15CCDCA0)
#define FGJJJLBDCAA_GEJBBIDBFAK_1_OFFSET UNITYSDK_OFFSET(0x15CD0DE0)
#define FGJJJLBDCAA_GEJBBIDBFAK_OFFSET UNITYSDK_OFFSET(0x15CCFF30)
#define FGJJJLBDCAA_GGOHKGPCBEK_1_OFFSET UNITYSDK_OFFSET(0x15CCC880)
#define FGJJJLBDCAA_GGOHKGPCBEK_OFFSET UNITYSDK_OFFSET(0x15CCA580)
#define FGJJJLBDCAA_GLPPNIKEMEI_1_OFFSET UNITYSDK_OFFSET(0x15CCC590)
#define FGJJJLBDCAA_GLPPNIKEMEI_OFFSET UNITYSDK_OFFSET(0x15CCBAE0)
#define FGJJJLBDCAA_HCPOJOHNHPM_1_OFFSET UNITYSDK_OFFSET(0x15CCF370)
#define FGJJJLBDCAA_HCPOJOHNHPM_OFFSET UNITYSDK_OFFSET(0x15CCA0C0)
#define FGJJJLBDCAA_HGBKLMHOJFO_OFFSET UNITYSDK_OFFSET(0x15CCCC50)
#define FGJJJLBDCAA_IBPPIIFGJMA_OFFSET UNITYSDK_OFFSET(0x15CC9050)
#define FGJJJLBDCAA_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x15CCF6F0)
#define FGJJJLBDCAA_IFIMFJJAAMC_OFFSET UNITYSDK_OFFSET(0x15CCFC00)
#define FGJJJLBDCAA_IMDEMCJFOHI_1_OFFSET UNITYSDK_OFFSET(0x15CCED70)
#define FGJJJLBDCAA_IMDEMCJFOHI_OFFSET UNITYSDK_OFFSET(0x15CCEA80)
#define FGJJJLBDCAA_IOKIHEEGLDP_1_OFFSET UNITYSDK_OFFSET(0x15CD07A0)
#define FGJJJLBDCAA_IOKIHEEGLDP_OFFSET UNITYSDK_OFFSET(0x15CCFA30)
#define FGJJJLBDCAA_JIFBGCDGOCO_OFFSET UNITYSDK_OFFSET(0x15CCF550)
#define FGJJJLBDCAA_JJEKBMGHPPG_1_OFFSET UNITYSDK_OFFSET(0x15CCDC00)
#define FGJJJLBDCAA_JJEKBMGHPPG_OFFSET UNITYSDK_OFFSET(0x15CCB2C0)
#define FGJJJLBDCAA_JOHJJABADME_OFFSET UNITYSDK_OFFSET(0x15CCD000)
#define FGJJJLBDCAA_KEHMFLDADGA_1_OFFSET UNITYSDK_OFFSET(0x15CD0900)
#define FGJJJLBDCAA_KEHMFLDADGA_OFFSET UNITYSDK_OFFSET(0x15CCA2F0)
#define FGJJJLBDCAA_LAKBKMPNALB_1_OFFSET UNITYSDK_OFFSET(0x15CD0760)
#define FGJJJLBDCAA_LAKBKMPNALB_OFFSET UNITYSDK_OFFSET(0x15CCACB0)
#define FGJJJLBDCAA_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x15CCA4D0)
#define FGJJJLBDCAA_LHIGFGFGPFO_OFFSET UNITYSDK_OFFSET(0x15CCB540)
#define FGJJJLBDCAA_MDBPPDPNHFB_1_OFFSET UNITYSDK_OFFSET(0x15CD0150)
#define FGJJJLBDCAA_MDBPPDPNHFB_OFFSET UNITYSDK_OFFSET(0x15CCB090)
#define FGJJJLBDCAA_MECPCNBNNOO_1_OFFSET UNITYSDK_OFFSET(0x15CD1230)
#define FGJJJLBDCAA_MECPCNBNNOO_OFFSET UNITYSDK_OFFSET(0x15CCBCF0)
#define FGJJJLBDCAA_NAHPNNAIDHJ_OFFSET UNITYSDK_OFFSET(0x15CCC860)
#define FGJJJLBDCAA_NDNMMAEFOEM_1_OFFSET UNITYSDK_OFFSET(0x15CCB8B0)
#define FGJJJLBDCAA_NDNMMAEFOEM_OFFSET UNITYSDK_OFFSET(0x15CCB720)
#define FGJJJLBDCAA_NPJMGBDBMOB_OFFSET UNITYSDK_OFFSET(0x15CCFE90)
#define FGJJJLBDCAA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15CCFD30)
#define FGJJJLBDCAA_OHBBGGIIJLM_1_OFFSET UNITYSDK_OFFSET(0x15CD1480)
#define FGJJJLBDCAA_OHBBGGIIJLM_OFFSET UNITYSDK_OFFSET(0x15CCA960)
#define FGJJJLBDCAA_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15CC9E80)
#define FGJJJLBDCAA_PEEOPFDCJLM_1_OFFSET UNITYSDK_OFFSET(0x15CCAE10)
#define FGJJJLBDCAA_PIHFNOCCBDG_1_OFFSET UNITYSDK_OFFSET(0x15CCF780)
#define FGJJJLBDCAA_PIHFNOCCBDG_OFFSET UNITYSDK_OFFSET(0x15CCB930)
#define FGJJJLBDCAA_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x15CC9F00)
#define FGJJJLBDCAA__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC91E0)

inline static constexpr unsigned int FGJJJLBDCAA_TypeDefinitionIndex = 90660;

class FGJJJLBDCAA : public ::NDJOJFEBDBM
{
public:
	static ::FGJJJLBDCAA** StaticGet_HHFPBLEODDO()
	{
		return (::FGJJJLBDCAA**)Il2CppClass::FromTypeDefinitionIndex(FGJJJLBDCAA_TypeDefinitionIndex)->GetStaticField(0x40E20);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20
	::Nap::NapECS::EcsComponentTask_1<::LONHGLLOCAN*> AMGJJPAJKPA; // 0x28
	::System::Byte _padding0[0x88];
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::Il2CppArray<::Foundation::Unreal::FGameplayTagContainer>*>* KJHNIEGGKDI; // 0xB8
	::System::Collections::Generic::Dictionary_2<::Foundation::Unreal::FGameplayTag, ::System::Collections::Generic::HashSet_1<::MoleMole::EntityHandle>*>* FLJIJCLEIOO; // 0xC0
	::System::Collections::Generic::Dictionary_2<::MoleMole::EntityHandle, ::System::Collections::Generic::HashSet_1<::Foundation::Unreal::FGameplayTag>*>* PNEOICKNCNP; // 0xC8
	::System::Boolean OJFNCOBLANK; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJJLBDCAA__CTOR_OFFSET))(this);
	}

	::Nap::NapECS::EcsFilter* IBPPIIFGJMA()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_IBPPIIFGJMA_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_DISPOSE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_ONDESTROY_OFFSET))(this);
	}

	::System::Void PostLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_POSTLATEUPDATE_OFFSET))(this);
	}

	static ::System::Boolean HCPOJOHNHPM(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::System::Int32 NCHIOABFAAD)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsEntity*, ::System::Int32))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_HCPOJOHNHPM_OFFSET))(GKLLGGAELNG, NCHIOABFAAD);
	}

	static ::System::Void KEHMFLDADGA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_KEHMFLDADGA_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, GDNBCIDDGGF);
	}

	static ::System::Boolean GGOHKGPCBEK(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTagContainer& OGHEKLFDEBA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_GGOHKGPCBEK_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, OGHEKLFDEBA);
	}

	static ::System::Boolean ACGNGHGFHHM(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTagQuery* HHDLKKEKKGO)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTagQuery*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_ACGNGHGFHHM_OFFSET))(GKLLGGAELNG, HHDLKKEKKGO);
	}

	static ::System::Boolean OHBBGGIIJLM(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTagContainer& OGHEKLFDEBA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_OHBBGGIIJLM_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, OGHEKLFDEBA);
	}

	static ::System::Boolean EGHGPHLBPDA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_EGHGPHLBPDA_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM);
	}

	static ::System::Void LAKBKMPNALB(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTagContainer& EEGDMDMKKDP)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_LAKBKMPNALB_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, EEGDMDMKKDP);
	}

	static ::System::Boolean ACGNGHGFHHM_1(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTagQuery* HHDLKKEKKGO)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTagQuery*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_ACGNGHGFHHM_1_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, HHDLKKEKKGO);
	}

	static ::Foundation::Unreal::FGameplayTagContainer MDBPPDPNHFB(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTagContainer& EEGDMDMKKDP)
	{
		return ((::Foundation::Unreal::FGameplayTagContainer(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_MDBPPDPNHFB_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, EEGDMDMKKDP);
	}

	static ::System::Boolean JJEKBMGHPPG(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::Foundation::Unreal::FGameplayTag, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_JJEKBMGHPPG_OFFSET))(GDNBCIDDGGF, FEJGHKDKIIL);
	}

	static ::System::Boolean LHIGFGFGPFO(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTag JKKOBHOJJGA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_LHIGFGFGPFO_OFFSET))(GKLLGGAELNG, JKKOBHOJJGA);
	}

	static ::System::Void NDNMMAEFOEM(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_NDNMMAEFOEM_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF);
	}

	static ::System::Boolean PIHFNOCCBDG(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTagContainer& OGHEKLFDEBA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_PIHFNOCCBDG_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, OGHEKLFDEBA);
	}

	static ::Foundation::Unreal::FGameplayTagContainer GLPPNIKEMEI(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::Foundation::Unreal::FGameplayTagContainer(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_GLPPNIKEMEI_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM);
	}

	static ::System::Void MECPCNBNNOO(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_MECPCNBNNOO_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, GDNBCIDDGGF);
	}

	::System::Void BEOMEIHDFLD(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF, ::MoleMole::EntityHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_BEOMEIHDFLD_OFFSET))(this, GDNBCIDDGGF, GLOKBHBFPLB);
	}

	::System::Void FGNDFMLELPE(::MoleMole::EntityHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_FGNDFMLELPE_OFFSET))(this, GLOKBHBFPLB);
	}

	static ::FGJJJLBDCAA* LGOECBNLPOP(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::FGJJJLBDCAA*(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_LGOECBNLPOP_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM);
	}

	static ::Foundation::Unreal::FGameplayTagContainer GLPPNIKEMEI_1(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::Foundation::Unreal::FGameplayTagContainer(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_GLPPNIKEMEI_1_OFFSET))(GKLLGGAELNG);
	}

	static ::System::UInt64 NAHPNNAIDHJ(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::UInt64(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_NAHPNNAIDHJ_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM);
	}

	::System::Void BBCEGJIKOLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_BBCEGJIKOLM_OFFSET))(this);
	}

	static ::System::Boolean GGOHKGPCBEK_1(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTagContainer& OGHEKLFDEBA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_GGOHKGPCBEK_1_OFFSET))(GKLLGGAELNG, OGHEKLFDEBA);
	}

	static ::System::Boolean DPMMLBIHKHG(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTag JKKOBHOJJGA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_DPMMLBIHKHG_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, JKKOBHOJJGA);
	}

	::System::Void PEEOPFDCJLM_1(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::FGJJJLBDCAA_CLNCJNKFBPO* FKAHAPIICHH, ::Foundation::Unreal::FGameplayTagContainer& LNDELAOOKKD)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*, ::System::UInt32, ::FGJJJLBDCAA_CLNCJNKFBPO*, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_PEEOPFDCJLM_1_OFFSET))(this, BPCOEFHKJDL, HJCGMCBJIIM, FKAHAPIICHH, LNDELAOOKKD);
	}

	::System::Void DCFCOACAHAG(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF, ::MoleMole::EntityHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_DCFCOACAHAG_OFFSET))(this, GDNBCIDDGGF, GLOKBHBFPLB);
	}

	::System::Void JOHJJABADME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_JOHJJABADME_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* JJEKBMGHPPG_1(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*(*)(::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_JJEKBMGHPPG_1_OFFSET))(GDNBCIDDGGF);
	}

	static ::System::Boolean GCBMLJOHKBD(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTag JKKOBHOJJGA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_GCBMLJOHKBD_OFFSET))(GKLLGGAELNG, JKKOBHOJJGA);
	}

	static ::System::Void DAKHDBBEHBJ(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_DAKHDBBEHBJ_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF);
	}

	static ::Foundation::Unreal::FGameplayTagContainer IMDEMCJFOHI(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTagContainer& EEGDMDMKKDP)
	{
		return ((::Foundation::Unreal::FGameplayTagContainer(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_IMDEMCJFOHI_OFFSET))(GKLLGGAELNG, EEGDMDMKKDP);
	}

	static ::Foundation::Unreal::FGameplayTagContainer IMDEMCJFOHI_1(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTagContainer& EEGDMDMKKDP)
	{
		return ((::Foundation::Unreal::FGameplayTagContainer(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_IMDEMCJFOHI_1_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, EEGDMDMKKDP);
	}

	static ::System::Boolean DPMMLBIHKHG_1(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTag JKKOBHOJJGA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_DPMMLBIHKHG_1_OFFSET))(GKLLGGAELNG, JKKOBHOJJGA);
	}

	static ::System::Boolean GCBMLJOHKBD_1(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTag JKKOBHOJJGA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_GCBMLJOHKBD_1_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, JKKOBHOJJGA);
	}

	static ::System::Boolean HCPOJOHNHPM_1(::Foundation::Unreal::FGameplayTagContainer EEGDMDMKKDP, ::System::Int32 NCHIOABFAAD)
	{
		return ((::System::Boolean(*)(::Foundation::Unreal::FGameplayTagContainer, ::System::Int32))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_HCPOJOHNHPM_1_OFFSET))(EEGDMDMKKDP, NCHIOABFAAD);
	}

	::System::Span_1_9011FAD97750D224<::Foundation::Unreal::FGameplayTagContainer> HGBKLMHOJFO(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Span_1_9011FAD97750D224<::Foundation::Unreal::FGameplayTagContainer>(*)(::PVOID, ::Nap::NapECS::EcsWorld*, ::System::UInt32))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_HGBKLMHOJFO_OFFSET))(this, BPCOEFHKJDL, HJCGMCBJIIM);
	}

	::Foundation::Unreal::FGameplayTagContainer& JIFBGCDGOCO(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::Foundation::Unreal::FGameplayTagContainer&(*)(::PVOID, ::Nap::NapECS::EcsWorld*, ::System::UInt32))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_JIFBGCDGOCO_OFFSET))(this, BPCOEFHKJDL, HJCGMCBJIIM);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Boolean PIHFNOCCBDG_1(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTagContainer& OGHEKLFDEBA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_PIHFNOCCBDG_1_OFFSET))(GKLLGGAELNG, OGHEKLFDEBA);
	}

	::System::Void DBCGEGBBKCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_DBCGEGBBKCF_OFFSET))(this);
	}

	static ::System::Void IOKIHEEGLDP(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTagContainer& EEGDMDMKKDP)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_IOKIHEEGLDP_OFFSET))(GKLLGGAELNG, EEGDMDMKKDP);
	}

	static ::System::Void NDNMMAEFOEM_1(::LONHGLLOCAN* FDFGJKEHCEN, ::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::LONHGLLOCAN*, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_NDNMMAEFOEM_1_OFFSET))(FDFGJKEHCEN, GDNBCIDDGGF);
	}

	::System::Boolean DEGGGINPOAB(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsWorld*, ::System::UInt32))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_DEGGGINPOAB_OFFSET))(this, BPCOEFHKJDL, HJCGMCBJIIM);
	}

	::System::Void IFIMFJJAAMC(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_IFIMFJJAAMC_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void OCBKAGJIFII(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_OCBKAGJIFII_OFFSET))(GKLLGGAELNG);
	}

	::System::Void BPHILKKPMMC(::LONHGLLOCAN* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::LONHGLLOCAN*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_BPHILKKPMMC_OFFSET))(this, MDGNKOIMIDJ);
	}

	static ::System::Boolean GEJBBIDBFAK(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTagContainer& OGHEKLFDEBA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_GEJBBIDBFAK_OFFSET))(GKLLGGAELNG, OGHEKLFDEBA);
	}

	static ::Foundation::Unreal::FGameplayTagContainer MDBPPDPNHFB_1(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTagContainer& EEGDMDMKKDP)
	{
		return ((::Foundation::Unreal::FGameplayTagContainer(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_MDBPPDPNHFB_1_OFFSET))(GKLLGGAELNG, EEGDMDMKKDP);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* EHGOABONPPD(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_EHGOABONPPD_OFFSET))(GDNBCIDDGGF);
	}

	static ::System::Void LAKBKMPNALB_1(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTagContainer& EEGDMDMKKDP)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_LAKBKMPNALB_1_OFFSET))(GKLLGGAELNG, EEGDMDMKKDP);
	}

	static ::System::Void IOKIHEEGLDP_1(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTagContainer& EEGDMDMKKDP)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_IOKIHEEGLDP_1_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, EEGDMDMKKDP);
	}

	static ::System::Void KEHMFLDADGA_1(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_KEHMFLDADGA_1_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF);
	}

	static ::System::Int32 AJJDCJKGDFL(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Int32(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_AJJDCJKGDFL_OFFSET))(GKLLGGAELNG);
	}

	static ::FGJJJLBDCAA_MIADPBPPJHN* NPJMGBDBMOB()
	{
		return ((::FGJJJLBDCAA_MIADPBPPJHN*(*)())((::PBYTE)hIl2Cpp + FGJJJLBDCAA_NPJMGBDBMOB_OFFSET))();
	}

	::System::Void EEGABDDMFHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_EEGABDDMFHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Boolean GEJBBIDBFAK_1(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM, ::Foundation::Unreal::FGameplayTagContainer& OGHEKLFDEBA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_GEJBBIDBFAK_1_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM, OGHEKLFDEBA);
	}

	static ::System::Boolean EGHGPHLBPDA_1(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_EGHGPHLBPDA_1_OFFSET))(GKLLGGAELNG);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_DGOPHPDMBAJ_OFFSET))(this);
	}

	static ::System::Void MECPCNBNNOO_1(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_MECPCNBNNOO_1_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF);
	}

	static ::System::Boolean OHBBGGIIJLM_1(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::Foundation::Unreal::FGameplayTagContainer& OGHEKLFDEBA)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsEntity*, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_OHBBGGIIJLM_1_OFFSET))(GKLLGGAELNG, OGHEKLFDEBA);
	}

	static ::System::Int32 AJJDCJKGDFL_1(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Int32(*)(::Nap::NapECS::EcsWorld*, ::System::UInt32))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_AJJDCJKGDFL_1_OFFSET))(BPCOEFHKJDL, HJCGMCBJIIM);
	}
};
