#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/IDBKDGIKEJJ.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FGLMEHNBPBH_AGDHGILAOEO_OFFSET UNITYSDK_OFFSET(0x14045440)
#define FGLMEHNBPBH_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x14046910)
#define FGLMEHNBPBH_CLIIFOABKKH_OFFSET UNITYSDK_OFFSET(0x14045C10)
#define FGLMEHNBPBH_DPMMLBIHKHG_OFFSET UNITYSDK_OFFSET(0x14046E30)
#define FGLMEHNBPBH_GCBMLJOHKBD_OFFSET UNITYSDK_OFFSET(0x14046230)
#define FGLMEHNBPBH_GEJBBIDBFAK_OFFSET UNITYSDK_OFFSET(0x14046820)
#define FGLMEHNBPBH_GGOHKGPCBEK_OFFSET UNITYSDK_OFFSET(0x14047520)
#define FGLMEHNBPBH_IOKIHEEGLDP_OFFSET UNITYSDK_OFFSET(0x14046C50)
#define FGLMEHNBPBH_KEHMFLDADGA_1_OFFSET UNITYSDK_OFFSET(0x14046A10)
#define FGLMEHNBPBH_KEHMFLDADGA_OFFSET UNITYSDK_OFFSET(0x14045DF0)
#define FGLMEHNBPBH_LKJBIJMJBOC_OFFSET UNITYSDK_OFFSET(0x14046FB0)
#define FGLMEHNBPBH_LNNGIEMHJEP_OFFSET UNITYSDK_OFFSET(0x14046810)
#define FGLMEHNBPBH_MECPCNBNNOO_OFFSET UNITYSDK_OFFSET(0x14047610)
#define FGLMEHNBPBH_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x14046E20)
#define FGLMEHNBPBH_OADPGAPIDBA_OFFSET UNITYSDK_OFFSET(0x140463C0)
#define FGLMEHNBPBH_OHBBGGIIJLM_OFFSET UNITYSDK_OFFSET(0x14046140)
#define FGLMEHNBPBH_OLBDAKEIKEB_OFFSET UNITYSDK_OFFSET(0x140459B0)
#define FGLMEHNBPBH_ONATTACH_OFFSET UNITYSDK_OFFSET(0x140453E0)
#define FGLMEHNBPBH_ONCREATE_OFFSET UNITYSDK_OFFSET(0x14045200)
#define FGLMEHNBPBH_ONDETACH_OFFSET UNITYSDK_OFFSET(0x140457E0)
#define FGLMEHNBPBH_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x14045760)
#define FGLMEHNBPBH_ONVISITONE_OFFSET UNITYSDK_OFFSET(0x14045910)
#define FGLMEHNBPBH_OPNGAOHEFDI_OFFSET UNITYSDK_OFFSET(0x14046F60)
#define FGLMEHNBPBH_PHPICKGADIP_OFFSET UNITYSDK_OFFSET(0x140465A0)
#define FGLMEHNBPBH_PIHFNOCCBDG_OFFSET UNITYSDK_OFFSET(0x14046920)
#define FGLMEHNBPBH_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x140477D0)
#define FGLMEHNBPBH_POMLGHOJPPB_1_OFFSET UNITYSDK_OFFSET(0x14046FC0)
#define FGLMEHNBPBH_POMLGHOJPPB_OFFSET UNITYSDK_OFFSET(0x140463D0)
#define FGLMEHNBPBH__CTOR_OFFSET UNITYSDK_OFFSET(0x14045970)

inline static constexpr unsigned int FGLMEHNBPBH_TypeDefinitionIndex = 61862;

class FGLMEHNBPBH
{
public:
	::System::Collections::Generic::List_1<::Foundation::Unreal::FGameplayTag>* DIJDMALKFDH; // 0x28
	::System::String* _HGHMAMECAJE_k__BackingField; // 0x30
	::Foundation::Unreal::FGameplayTagContainer KHGDEGJOMAL; // 0x38
	::System::Boolean AFLNPENMFKJ; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMEHNBPBH__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_ONCREATE_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_ONATTACH_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_ONDETACH_OFFSET))(this);
	}

	::System::Void OnVisitOne(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_ONVISITONE_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void OLBDAKEIKEB(::Foundation::Unreal::FGameplayTagContainer NJEHLNLLCMC, ::Foundation::Unreal::FGameplayTagContainer BLIEBOKJBAL, ::System::Boolean ABBDHEBAPBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer, ::Foundation::Unreal::FGameplayTagContainer, ::System::Boolean))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_OLBDAKEIKEB_OFFSET))(this, NJEHLNLLCMC, BLIEBOKJBAL, ABBDHEBAPBI);
	}

	::System::Void KEHMFLDADGA(::Foundation::Unreal::FGameplayTag NLLBHALGAMI, ::System::Boolean ABBDHEBAPBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_KEHMFLDADGA_OFFSET))(this, NLLBHALGAMI, ABBDHEBAPBI);
	}

	::System::Boolean OHBBGGIIJLM(::Foundation::Unreal::FGameplayTagContainer OGHEKLFDEBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_OHBBGGIIJLM_OFFSET))(this, OGHEKLFDEBA);
	}

	::System::Boolean GCBMLJOHKBD(::Foundation::Unreal::FGameplayTag JKKOBHOJJGA)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_GCBMLJOHKBD_OFFSET))(this, JKKOBHOJJGA);
	}

	::System::Void OADPGAPIDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_OADPGAPIDBA_OFFSET))(this);
	}

	::System::Void POMLGHOJPPB(::Foundation::Unreal::FGameplayTagContainer JMELCDPJKBB, ::System::Boolean ABBDHEBAPBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer, ::System::Boolean))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_POMLGHOJPPB_OFFSET))(this, JMELCDPJKBB, ABBDHEBAPBI);
	}

	::System::Void PHPICKGADIP(::Foundation::Unreal::FGameplayTag KBGABJDEOBE, ::Foundation::Unreal::FGameplayTag GBOLDLHDOFO, ::System::Boolean ABBDHEBAPBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag, ::Foundation::Unreal::FGameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_PHPICKGADIP_OFFSET))(this, KBGABJDEOBE, GBOLDLHDOFO, ABBDHEBAPBI);
	}

	::System::Void LNNGIEMHJEP(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_LNNGIEMHJEP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean GEJBBIDBFAK(::Foundation::Unreal::FGameplayTagContainer OGHEKLFDEBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_GEJBBIDBFAK_OFFSET))(this, OGHEKLFDEBA);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_CDOHNFKNHII_OFFSET))(this);
	}

	::System::Boolean PIHFNOCCBDG(::Foundation::Unreal::FGameplayTagContainer OGHEKLFDEBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_PIHFNOCCBDG_OFFSET))(this, OGHEKLFDEBA);
	}

	::System::Void KEHMFLDADGA_1(::System::String* GDNBCIDDGGF, ::System::Boolean ABBDHEBAPBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_KEHMFLDADGA_1_OFFSET))(this, GDNBCIDDGGF, ABBDHEBAPBI);
	}

	::System::Void IOKIHEEGLDP(::Foundation::Unreal::FGameplayTagContainer JIABBLMPECO, ::System::Boolean ABBDHEBAPBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer, ::System::Boolean))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_IOKIHEEGLDP_OFFSET))(this, JIABBLMPECO, ABBDHEBAPBI);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void AGDHGILAOEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_AGDHGILAOEO_OFFSET))(this);
	}

	::System::Boolean DPMMLBIHKHG(::Foundation::Unreal::FGameplayTag JKKOBHOJJGA)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_DPMMLBIHKHG_OFFSET))(this, JKKOBHOJJGA);
	}

	::System::Void CLIIFOABKKH(::IDBKDGIKEJJ HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::IDBKDGIKEJJ))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_CLIIFOABKKH_OFFSET))(this, HICIJLFGCNL);
	}

	::Foundation::Unreal::FGameplayTagContainer OPNGAOHEFDI()
	{
		return ((::Foundation::Unreal::FGameplayTagContainer(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_OPNGAOHEFDI_OFFSET))(this);
	}

	::System::String* LKJBIJMJBOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_LKJBIJMJBOC_OFFSET))(this);
	}

	::System::Void POMLGHOJPPB_1(::System::Collections::Generic::List_1<::System::String*>* JIABBLMPECO, ::System::Boolean ABBDHEBAPBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_POMLGHOJPPB_1_OFFSET))(this, JIABBLMPECO, ABBDHEBAPBI);
	}

	::System::Boolean GGOHKGPCBEK(::Foundation::Unreal::FGameplayTagContainer OGHEKLFDEBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_GGOHKGPCBEK_OFFSET))(this, OGHEKLFDEBA);
	}

	::System::Void MECPCNBNNOO(::Foundation::Unreal::FGameplayTag NLLBHALGAMI, ::System::Boolean ABBDHEBAPBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_MECPCNBNNOO_OFFSET))(this, NLLBHALGAMI, ABBDHEBAPBI);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMEHNBPBH_PKBFKEOLKMJ_OFFSET))(this);
	}
};
