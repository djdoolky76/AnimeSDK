#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/NodeGraph/VariantUnion.h"

class DLMOFOEEENC;
class EFCPIBDPPAG;
class FGNCHJOMPIK;
class ILAGNPHMGPB;
class JCLOKDEPJPI;
class LGALIGBMJGL;
class NCJCGEMBMFF;
class OMAEGAOCBAK;
class PMAFOHCKOLP;
namespace System { class EventArgs; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DLAEBOKEKEL_AFAHNHBPCPF_OFFSET UNITYSDK_OFFSET(0x1AE8B1B0)
#define DLAEBOKEKEL_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1AE877A0)
#define DLAEBOKEKEL_BIEKFGMOADN_OFFSET UNITYSDK_OFFSET(0x1AE88A20)
#define DLAEBOKEKEL_BOGGBLFDBEJ_OFFSET UNITYSDK_OFFSET(0x1AE8C880)
#define DLAEBOKEKEL_CBAPKPMNCEE_OFFSET UNITYSDK_OFFSET(0x1AE8C5E0)
#define DLAEBOKEKEL_CNGHLJFNCGL_OFFSET UNITYSDK_OFFSET(0x1AE85D90)
#define DLAEBOKEKEL_COMAOHIAGHG_OFFSET UNITYSDK_OFFSET(0x1AE8B5B0)
#define DLAEBOKEKEL_DCAMPOBFGPF_1_OFFSET UNITYSDK_OFFSET(0x1AE8A400)
#define DLAEBOKEKEL_DCAMPOBFGPF_OFFSET UNITYSDK_OFFSET(0x1AE87BC0)
#define DLAEBOKEKEL_DEMMNJOHLOA_OFFSET UNITYSDK_OFFSET(0x1AE8A570)
#define DLAEBOKEKEL_DFPNMALCGGF_OFFSET UNITYSDK_OFFSET(0x1AE8C270)
#define DLAEBOKEKEL_DIKLHAOKCEH_OFFSET UNITYSDK_OFFSET(0x1AE85120)
#define DLAEBOKEKEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1AE86070)
#define DLAEBOKEKEL_DKJCLGOENJA_1_OFFSET UNITYSDK_OFFSET(0x1AE8A340)
#define DLAEBOKEKEL_DKJCLGOENJA_OFFSET UNITYSDK_OFFSET(0x1AE8A2A0)
#define DLAEBOKEKEL_EOHILJJLBIN_OFFSET UNITYSDK_OFFSET(0x1AE8BDC0)
#define DLAEBOKEKEL_FEAPONDIEMJ_OFFSET UNITYSDK_OFFSET(0x1AE8B050)
#define DLAEBOKEKEL_FHCIIELFDJA_OFFSET UNITYSDK_OFFSET(0x1AE8BE50)
#define DLAEBOKEKEL_FHMEPOENBDJ_OFFSET UNITYSDK_OFFSET(0x1AE88AE0)
#define DLAEBOKEKEL_FICICJAKKDA_OFFSET UNITYSDK_OFFSET(0x1AE87750)
#define DLAEBOKEKEL_FMHDCCHLEPD_OFFSET UNITYSDK_OFFSET(0x1AE8B0B0)
#define DLAEBOKEKEL_FODAGCDILNA_OFFSET UNITYSDK_OFFSET(0x1AE8C3B0)
#define DLAEBOKEKEL_GAHBJLIJPLN_OFFSET UNITYSDK_OFFSET(0x1AE865E0)
#define DLAEBOKEKEL_GECKMIIGGNH_OFFSET UNITYSDK_OFFSET(0x1AE89E00)
#define DLAEBOKEKEL_GINEIODAGKE_OFFSET UNITYSDK_OFFSET(0x1AE8BAE0)
#define DLAEBOKEKEL_GLNNEFEINOF_OFFSET UNITYSDK_OFFSET(0x1AE89210)
#define DLAEBOKEKEL_GNCPEFAMEFD_1_OFFSET UNITYSDK_OFFSET(0x1AE88840)
#define DLAEBOKEKEL_GNCPEFAMEFD_OFFSET UNITYSDK_OFFSET(0x1AE88AF0)
#define DLAEBOKEKEL_HALIAIPDEBP_1_OFFSET UNITYSDK_OFFSET(0x1AE8B9A0)
#define DLAEBOKEKEL_HALIAIPDEBP_OFFSET UNITYSDK_OFFSET(0x1AE88E90)
#define DLAEBOKEKEL_HDFFINDAONC_OFFSET UNITYSDK_OFFSET(0x1AE85EA0)
#define DLAEBOKEKEL_HFFLDKMFIBB_OFFSET UNITYSDK_OFFSET(0x1AE85D40)
#define DLAEBOKEKEL_HIGDNCJPHLJ_OFFSET UNITYSDK_OFFSET(0x1AE8B830)
#define DLAEBOKEKEL_HKPKKOLHJGL_OFFSET UNITYSDK_OFFSET(0x1AE87270)
#define DLAEBOKEKEL_HLNAMHMDJCF_OFFSET UNITYSDK_OFFSET(0x1AE874F0)
#define DLAEBOKEKEL_HNBHAHLDLCP_OFFSET UNITYSDK_OFFSET(0x1AE897F0)
#define DLAEBOKEKEL_IDIAFFJPAAA_OFFSET UNITYSDK_OFFSET(0x1AE8BD60)
#define DLAEBOKEKEL_IEHODMJJNLI_OFFSET UNITYSDK_OFFSET(0x1AE87910)
#define DLAEBOKEKEL_IGMFPCAHHGJ_OFFSET UNITYSDK_OFFSET(0x1AE8AC80)
#define DLAEBOKEKEL_IHGIAHLLAAP_OFFSET UNITYSDK_OFFSET(0x1AE883C0)
#define DLAEBOKEKEL_IIFGMJDIPMA_OFFSET UNITYSDK_OFFSET(0x1AE89C10)
#define DLAEBOKEKEL_ILCMNFIFMJI_OFFSET UNITYSDK_OFFSET(0x1AE88C50)
#define DLAEBOKEKEL_ILPINPHFFDE_OFFSET UNITYSDK_OFFSET(0x1AE89590)
#define DLAEBOKEKEL_IMLONLOAMDC_OFFSET UNITYSDK_OFFSET(0x1AE89130)
#define DLAEBOKEKEL_IPGOPPHCPGD_OFFSET UNITYSDK_OFFSET(0x1AE870A0)
#define DLAEBOKEKEL_JACKPKIINDK_OFFSET UNITYSDK_OFFSET(0x1AE89F10)
#define DLAEBOKEKEL_JCONMDMOONP_OFFSET UNITYSDK_OFFSET(0x1AE8C0F0)
#define DLAEBOKEKEL_JDIOCDBJMMG_OFFSET UNITYSDK_OFFSET(0x1AE8A760)
#define DLAEBOKEKEL_JEKHLIDPGMB_OFFSET UNITYSDK_OFFSET(0x1AE889B0)
#define DLAEBOKEKEL_KBNMFGBOMFJ_OFFSET UNITYSDK_OFFSET(0x1AE86D90)
#define DLAEBOKEKEL_KHHBHODLJDF_OFFSET UNITYSDK_OFFSET(0x1AE8B730)
#define DLAEBOKEKEL_LEGCPACKJPK_OFFSET UNITYSDK_OFFSET(0x1AE89DA0)
#define DLAEBOKEKEL_LJNJBOEHJBA_OFFSET UNITYSDK_OFFSET(0x1AE8B4F0)
#define DLAEBOKEKEL_MFMHJGHHBMC_OFFSET UNITYSDK_OFFSET(0x1AE87CF0)
#define DLAEBOKEKEL_MHNNANJCNJO_OFFSET UNITYSDK_OFFSET(0x1AE84A60)
#define DLAEBOKEKEL_MIDFKKHDADL_OFFSET UNITYSDK_OFFSET(0x1AE8AB80)
#define DLAEBOKEKEL_MMAOJMBCEPM_OFFSET UNITYSDK_OFFSET(0x1AE86780)
#define DLAEBOKEKEL_NACJICMJBNF_OFFSET UNITYSDK_OFFSET(0x1AE84B30)
#define DLAEBOKEKEL_NMCEPFBLHNM_OFFSET UNITYSDK_OFFSET(0x1AE878C0)
#define DLAEBOKEKEL_NOJGHPNLKGP_OFFSET UNITYSDK_OFFSET(0x1AE871D0)
#define DLAEBOKEKEL_ODNLAJIHADO_OFFSET UNITYSDK_OFFSET(0x1AE8A530)
#define DLAEBOKEKEL_OEJMLOJLFMC_1_OFFSET UNITYSDK_OFFSET(0x1AE8C9B0)
#define DLAEBOKEKEL_OEJMLOJLFMC_OFFSET UNITYSDK_OFFSET(0x1AE8C150)
#define DLAEBOKEKEL_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1AE846F0)
#define DLAEBOKEKEL_ONSTART_OFFSET UNITYSDK_OFFSET(0x1AE85B80)
#define DLAEBOKEKEL_PFNKPNKPIEL_1_OFFSET UNITYSDK_OFFSET(0x1AE8ADB0)
#define DLAEBOKEKEL_PFNKPNKPIEL_2_OFFSET UNITYSDK_OFFSET(0x1AE8B890)
#define DLAEBOKEKEL_PFNKPNKPIEL_OFFSET UNITYSDK_OFFSET(0x1AE86F20)
#define DLAEBOKEKEL_PNILLAJMNAE_OFFSET UNITYSDK_OFFSET(0x1AE8BB90)
#define DLAEBOKEKEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE868F0)

inline static constexpr unsigned int DLAEBOKEKEL_TypeDefinitionIndex = 97141;

class DLAEBOKEKEL
{
public:
	::System::Collections::Generic::HashSet_1<::ILAGNPHMGPB*>* MIPIMILOABC; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NCJCGEMBMFF*>* HBNALOKEOBF; // 0x18
	::LGALIGBMJGL* FMGBHPLPCDD; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JCLOKDEPJPI*>* MACIOLIFBBK; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::JCLOKDEPJPI*>*>* JJACKICBFME; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* KHEBAEFJHPN; // 0x38
	::EFCPIBDPPAG* PCDKMGCMBOF; // 0x40
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::JCLOKDEPJPI*, ::System::Int32>>* DDJHFBLLPBF; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PMAFOHCKOLP*>* GOEAPMAGLCA; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* IINKLDLLGAE; // 0x58
	::System::Collections::Generic::Dictionary_2<::JCLOKDEPJPI*, ::System::Int32>* CLABOEMMMNN; // 0x60
	::Foundation::Coroutine::CoroutineHandle IJNBCOLOLIF; // 0x68
	::System::Boolean FADEPGMDJPB; // 0x6C
	::System::Boolean GNBLLNKCOIJ; // 0x6D
	::System::Boolean HGCJHBHGOHO; // 0x6E
	::System::Byte _padding0[0x1];
	::Foundation::Coroutine::CoroutineHandle FCAFNOGHPBD; // 0x70
	::System::Int32 NAACAGDDMBB; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_ONCREATE_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_ONSTART_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_DISPOSE_OFFSET))(this);
	}

	::System::Void KBNMFGBOMFJ(::OMAEGAOCBAK* LNHBBBJHJAP)
	{
		return ((::System::Void(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_KBNMFGBOMFJ_OFFSET))(this, LNHBBBJHJAP);
	}

	::JCLOKDEPJPI* PFNKPNKPIEL(::Share::ENotificationBadgeType EDLHIBBHHIK, ::NodeGraph::VariantUnion NEHBKNAHKAA)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_PFNKPNKPIEL_OFFSET))(this, EDLHIBBHHIK, NEHBKNAHKAA);
	}

	::System::Void NOJGHPNLKGP(::JCLOKDEPJPI* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_NOJGHPNLKGP_OFFSET))(this, HJONGEBNAHE);
	}

	::FGNCHJOMPIK* HKPKKOLHJGL(::Share::ENotificationBadgeType EDLHIBBHHIK)
	{
		return ((::FGNCHJOMPIK*(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_HKPKKOLHJGL_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void HLNAMHMDJCF(::DLMOFOEEENC* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::DLMOFOEEENC*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_HLNAMHMDJCF_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void FICICJAKKDA(::Share::ENotificationBadgeType EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_FICICJAKKDA_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void NMCEPFBLHNM(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_NMCEPFBLHNM_OFFSET))(this, JKPKOLGAMFD);
	}

	::FGNCHJOMPIK* DCAMPOBFGPF(::System::Int32 EDLHIBBHHIK)
	{
		return ((::FGNCHJOMPIK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_DCAMPOBFGPF_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void DIKLHAOKCEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_DIKLHAOKCEH_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JCLOKDEPJPI*>* FHMEPOENBDJ()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::JCLOKDEPJPI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_FHMEPOENBDJ_OFFSET))(this);
	}

	::System::Void GNCPEFAMEFD(::Share::ENotificationBadgeType ADBIBONLHOF, ::System::Func_2<::NodeGraph::VariantUnion, ::System::Int32>* BEDPNADANLH)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::System::Func_2<::NodeGraph::VariantUnion, ::System::Int32>*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_GNCPEFAMEFD_OFFSET))(this, ADBIBONLHOF, BEDPNADANLH);
	}

	::System::Int32 ILCMNFIFMJI(::NodeGraph::VariantUnion NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_ILCMNFIFMJI_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MHNNANJCNJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_MHNNANJCNJO_OFFSET))(this);
	}

	::System::Void HALIAIPDEBP(::OMAEGAOCBAK* LNHBBBJHJAP)
	{
		return ((::System::Void(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_HALIAIPDEBP_OFFSET))(this, LNHBBBJHJAP);
	}

	::System::Void GLNNEFEINOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_GLNNEFEINOF_OFFSET))(this);
	}

	::System::Void ILPINPHFFDE(::System::Int32 DCDDLJKNBDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_ILPINPHFFDE_OFFSET))(this, DCDDLJKNBDP);
	}

	::System::Void HNBHAHLDLCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_HNBHAHLDLCP_OFFSET))(this);
	}

	::JCLOKDEPJPI* IIFGMJDIPMA(::Share::ENotificationBadgeType EDLHIBBHHIK, ::NodeGraph::VariantUnion NEHBKNAHKAA)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_IIFGMJDIPMA_OFFSET))(this, EDLHIBBHHIK, NEHBKNAHKAA);
	}

	::System::Void LEGCPACKJPK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_LEGCPACKJPK_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void GAHBJLIJPLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_GAHBJLIJPLN_OFFSET))(this);
	}

	::JCLOKDEPJPI* GECKMIIGGNH(::Share::ENotificationBadgeType EDLHIBBHHIK, ::NodeGraph::VariantUnion NPEBDKCKMOI, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion, ::System::Int32))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_GECKMIIGGNH_OFFSET))(this, EDLHIBBHHIK, NPEBDKCKMOI, BIOCAHKFBAA);
	}

	::System::Int32 JACKPKIINDK(::NodeGraph::VariantUnion NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_JACKPKIINDK_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void DKJCLGOENJA(::Share::ENotificationBadgeType EDLHIBBHHIK, ::NodeGraph::VariantUnion NEHBKNAHKAA, ::System::Action_1<::System::Int32>* NMIKMJMNIEP)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_DKJCLGOENJA_OFFSET))(this, EDLHIBBHHIK, NEHBKNAHKAA, NMIKMJMNIEP);
	}

	::System::Void DKJCLGOENJA_1(::Share::ENotificationBadgeType EDLHIBBHHIK, ::NodeGraph::VariantUnion NEHBKNAHKAA, ::System::Int32 BIOCAHKFBAA, ::System::Action_1<::System::Int32>* NMIKMJMNIEP)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion, ::System::Int32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_DKJCLGOENJA_1_OFFSET))(this, EDLHIBBHHIK, NEHBKNAHKAA, BIOCAHKFBAA, NMIKMJMNIEP);
	}

	::System::Void GNCPEFAMEFD_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_GNCPEFAMEFD_1_OFFSET))(this);
	}

	::FGNCHJOMPIK* DCAMPOBFGPF_1(::Share::ENotificationBadgeType EDLHIBBHHIK)
	{
		return ((::FGNCHJOMPIK*(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_DCAMPOBFGPF_1_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Boolean ODNLAJIHADO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_ODNLAJIHADO_OFFSET))(this);
	}

	::System::Void DEMMNJOHLOA(::OMAEGAOCBAK* LNHBBBJHJAP)
	{
		return ((::System::Void(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_DEMMNJOHLOA_OFFSET))(this, LNHBBBJHJAP);
	}

	::System::Void IHGIAHLLAAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_IHGIAHLLAAP_OFFSET))(this);
	}

	::NCJCGEMBMFF* IMLONLOAMDC(::Share::ENotificationBadgeType EDLHIBBHHIK)
	{
		return ((::NCJCGEMBMFF*(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_IMLONLOAMDC_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Int32 JDIOCDBJMMG(::NodeGraph::VariantUnion NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_JDIOCDBJMMG_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void IGMFPCAHHGJ(::Share::ENotificationBadgeType EDLHIBBHHIK, ::System::Action_1<::System::Int32>* NMIKMJMNIEP)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_IGMFPCAHHGJ_OFFSET))(this, EDLHIBBHHIK, NMIKMJMNIEP);
	}

	::System::Int32 MIDFKKHDADL(::Share::ENotificationBadgeType EDLHIBBHHIK, ::NodeGraph::VariantUnion NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_MIDFKKHDADL_OFFSET))(this, EDLHIBBHHIK, NPEBDKCKMOI);
	}

	::JCLOKDEPJPI* PFNKPNKPIEL_1(::Share::ENotificationBadgeType EDLHIBBHHIK, ::NodeGraph::VariantUnion NLCEFJAOPDI, ::NodeGraph::VariantUnion PJCBGJAIOEN)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_PFNKPNKPIEL_1_OFFSET))(this, EDLHIBBHHIK, NLCEFJAOPDI, PJCBGJAIOEN);
	}

	::System::Void FEAPONDIEMJ(::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_FEAPONDIEMJ_OFFSET))(this, HMHGDJJCJCA);
	}

	::System::Void FMHDCCHLEPD(::OMAEGAOCBAK* HADICAEKCNL)
	{
		return ((::System::Void(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_FMHDCCHLEPD_OFFSET))(this, HADICAEKCNL);
	}

	::System::Int32 AFAHNHBPCPF(::NodeGraph::VariantUnion NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_AFAHNHBPCPF_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::DLMOFOEEENC*>* MFMHJGHHBMC()
	{
		return ((::System::Collections::Generic::List_1<::DLMOFOEEENC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_MFMHJGHHBMC_OFFSET))(this);
	}

	::System::Void LJNJBOEHJBA(::JCLOKDEPJPI* ICNNNPAGKBG, ::System::Int32 IOFGKKPOHOD)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*, ::System::Int32))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_LJNJBOEHJBA_OFFSET))(this, ICNNNPAGKBG, IOFGKKPOHOD);
	}

	::System::Void COMAOHIAGHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_COMAOHIAGHG_OFFSET))(this);
	}

	::System::Int32 KHHBHODLJDF(::Share::ENotificationBadgeType EDLHIBBHHIK)
	{
		return ((::System::Int32(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_KHHBHODLJDF_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Int32 HIGDNCJPHLJ(::NodeGraph::VariantUnion NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_HIGDNCJPHLJ_OFFSET))(this, NPEBDKCKMOI);
	}

	::JCLOKDEPJPI* PFNKPNKPIEL_2(::Share::ENotificationBadgeType EDLHIBBHHIK, ::NodeGraph::VariantUnion NEHBKNAHKAA, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion, ::System::Int32))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_PFNKPNKPIEL_2_OFFSET))(this, EDLHIBBHHIK, NEHBKNAHKAA, BIOCAHKFBAA);
	}

	::System::Void HFFLDKMFIBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_HFFLDKMFIBB_OFFSET))(this);
	}

	::System::Void CNGHLJFNCGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_CNGHLJFNCGL_OFFSET))(this);
	}

	::System::Void HALIAIPDEBP_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_HALIAIPDEBP_1_OFFSET))(this);
	}

	::System::Void IEHODMJJNLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_IEHODMJJNLI_OFFSET))(this);
	}

	::System::Void GINEIODAGKE(::ILAGNPHMGPB* JEPEBOANLLG)
	{
		return ((::System::Void(*)(::PVOID, ::ILAGNPHMGPB*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_GINEIODAGKE_OFFSET))(this, JEPEBOANLLG);
	}

	::System::Void PNILLAJMNAE(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_PNILLAJMNAE_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void EOHILJJLBIN(::Share::ENotificationBadgeType EDLHIBBHHIK, ::NodeGraph::VariantUnion NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_EOHILJJLBIN_OFFSET))(this, EDLHIBBHHIK, NPEBDKCKMOI);
	}

	::System::Void HDFFINDAONC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_HDFFINDAONC_OFFSET))(this);
	}

	::System::Void FHCIIELFDJA(::OMAEGAOCBAK* LNHBBBJHJAP)
	{
		return ((::System::Void(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_FHCIIELFDJA_OFFSET))(this, LNHBBBJHJAP);
	}

	::JCLOKDEPJPI* IPGOPPHCPGD(::Share::ENotificationBadgeType EDLHIBBHHIK)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_IPGOPPHCPGD_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Boolean JCONMDMOONP(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_JCONMDMOONP_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void JEKHLIDPGMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_JEKHLIDPGMB_OFFSET))(this);
	}

	::System::Void OEJMLOJLFMC(::Share::ENotificationBadgeType EDLHIBBHHIK, ::NodeGraph::VariantUnion NEHBKNAHKAA, ::System::Int32 BIOCAHKFBAA, ::System::Action_1<::System::Int32>* NMIKMJMNIEP)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion, ::System::Int32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_OEJMLOJLFMC_OFFSET))(this, EDLHIBBHHIK, NEHBKNAHKAA, BIOCAHKFBAA, NMIKMJMNIEP);
	}

	::System::Void APNOPDLLKKA(::Share::ENotificationBadgeType EDLHIBBHHIK, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::System::Int32))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_APNOPDLLKKA_OFFSET))(this, EDLHIBBHHIK, HNKPIJBBEMN);
	}

	::System::Void DFPNMALCGGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_DFPNMALCGGF_OFFSET))(this);
	}

	::System::Void FODAGCDILNA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_FODAGCDILNA_OFFSET))(this);
	}

	::System::Void MMAOJMBCEPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_MMAOJMBCEPM_OFFSET))(this);
	}

	::System::Void BIEKFGMOADN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_BIEKFGMOADN_OFFSET))(this);
	}

	::System::Void NACJICMJBNF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_NACJICMJBNF_OFFSET))(this);
	}

	::System::Void IDIAFFJPAAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_IDIAFFJPAAA_OFFSET))(this);
	}

	::System::Void CBAPKPMNCEE(::OMAEGAOCBAK* LNHBBBJHJAP)
	{
		return ((::System::Void(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_CBAPKPMNCEE_OFFSET))(this, LNHBBBJHJAP);
	}

	::System::Void BOGGBLFDBEJ(::Share::ENotificationBadgeType EDLHIBBHHIK, ::System::Action_1<::System::Int32>* NMIKMJMNIEP)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_BOGGBLFDBEJ_OFFSET))(this, EDLHIBBHHIK, NMIKMJMNIEP);
	}

	::System::Void OEJMLOJLFMC_1(::Share::ENotificationBadgeType EDLHIBBHHIK, ::NodeGraph::VariantUnion NEHBKNAHKAA, ::System::Action_1<::System::Int32>* NMIKMJMNIEP)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DLAEBOKEKEL_OEJMLOJLFMC_1_OFFSET))(this, EDLHIBBHHIK, NEHBKNAHKAA, NMIKMJMNIEP);
	}
};
