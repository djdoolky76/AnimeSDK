#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFPNABEJPKF.h"
#include "unitysdk/GFBNJAKHHOL.h"
#include "unitysdk/HHOOMOBNCHN.h"
#include "unitysdk/IPHOOFAEGLJ.h"
#include "unitysdk/MoleMole/ChessStateMachine/ParamsType.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/KHJPCIEHMCK_JGOIGBLJEJL.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_2.h"

class AGBPICKANMK;
class FHINGBBAOKM;
class FLIAIFKGEGI;
class FNCAJPKKGHO;
class GFOIMPFHENF;
class HHHPEAGGGKF;
class OPPIMIFGIBJ;
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Events { class UnityEvent; }

#define KIBOOLALJDA_ABFPFPIALAP_OFFSET UNITYSDK_OFFSET(0x135B6460)
#define KIBOOLALJDA_AECJHDLNDNB_OFFSET UNITYSDK_OFFSET(0x135B7C30)
#define KIBOOLALJDA_AFGCKMNAEBF_OFFSET UNITYSDK_OFFSET(0x135B5310)
#define KIBOOLALJDA_AJJEODHJPNJ_OFFSET UNITYSDK_OFFSET(0x135B71F0)
#define KIBOOLALJDA_AKIFBJDGEDO_OFFSET UNITYSDK_OFFSET(0x135B5DA0)
#define KIBOOLALJDA_ANBPPKOEGHH_OFFSET UNITYSDK_OFFSET(0x135B1EF0)
#define KIBOOLALJDA_ANNGNFLLOFP_OFFSET UNITYSDK_OFFSET(0x135B7210)
#define KIBOOLALJDA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x135B71B0)
#define KIBOOLALJDA_BCDCLBLGCND_OFFSET UNITYSDK_OFFSET(0x135B65C0)
#define KIBOOLALJDA_BNOEGPNDEPD_1_OFFSET UNITYSDK_OFFSET(0x135B2410)
#define KIBOOLALJDA_BNOEGPNDEPD_OFFSET UNITYSDK_OFFSET(0x135B6CA0)
#define KIBOOLALJDA_CACDICMMIAH_OFFSET UNITYSDK_OFFSET(0x135B6BB0)
#define KIBOOLALJDA_CCDKPFBFBLL_OFFSET UNITYSDK_OFFSET(0x135B0540)
#define KIBOOLALJDA_COLKGGAPNCA_OFFSET UNITYSDK_OFFSET(0x135B7220)
#define KIBOOLALJDA_DKANICMOMJO_OFFSET UNITYSDK_OFFSET(0x135B7190)
#define KIBOOLALJDA_DLLOFKGABHH_OFFSET UNITYSDK_OFFSET(0x135B6C00)
#define KIBOOLALJDA_DMLMPCNLBAM_OFFSET UNITYSDK_OFFSET(0x135B0D80)
#define KIBOOLALJDA_DMNNFEILNEA_OFFSET UNITYSDK_OFFSET(0x135AFFA0)
#define KIBOOLALJDA_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x135B4B60)
#define KIBOOLALJDA_EBPLKFPGJOO_OFFSET UNITYSDK_OFFSET(0x135B2BB0)
#define KIBOOLALJDA_ECGDLPMABBC_OFFSET UNITYSDK_OFFSET(0x135B1140)
#define KIBOOLALJDA_EGHGPHLBPDA_OFFSET UNITYSDK_OFFSET(0x135B5B60)
#define KIBOOLALJDA_EGIMOLHGHPM_OFFSET UNITYSDK_OFFSET(0x135B6EA0)
#define KIBOOLALJDA_EHFCLIIPBKC_OFFSET UNITYSDK_OFFSET(0x135B7010)
#define KIBOOLALJDA_EHPJOJPBFEC_OFFSET UNITYSDK_OFFSET(0x135B6470)
#define KIBOOLALJDA_EMJBNFNEPJN_OFFSET UNITYSDK_OFFSET(0x135B65D0)
#define KIBOOLALJDA_EPCNOPPKMFM_OFFSET UNITYSDK_OFFSET(0x135B5430)
#define KIBOOLALJDA_EPGDPKGFLCF_OFFSET UNITYSDK_OFFSET(0x135B2760)
#define KIBOOLALJDA_FCFAFEIJAKP_OFFSET UNITYSDK_OFFSET(0x135B68B0)
#define KIBOOLALJDA_FCLIOBCNFCH_OFFSET UNITYSDK_OFFSET(0x135B4F60)
#define KIBOOLALJDA_FCMLAMMGFIA_OFFSET UNITYSDK_OFFSET(0x135B54B0)
#define KIBOOLALJDA_FFHOEKLPKKN_OFFSET UNITYSDK_OFFSET(0x135B40B0)
#define KIBOOLALJDA_FGDJBMCEJMA_OFFSET UNITYSDK_OFFSET(0x135B7180)
#define KIBOOLALJDA_FIGGDLDKJCI_OFFSET UNITYSDK_OFFSET(0x135B6370)
#define KIBOOLALJDA_FJMFPAGLFHE_OFFSET UNITYSDK_OFFSET(0x135B2E80)
#define KIBOOLALJDA_FKHJNBKKHHJ_OFFSET UNITYSDK_OFFSET(0x135B6530)
#define KIBOOLALJDA_FKMODLEFJAF_OFFSET UNITYSDK_OFFSET(0x135B3550)
#define KIBOOLALJDA_FLAKFJDDDKO_OFFSET UNITYSDK_OFFSET(0x135B7200)
#define KIBOOLALJDA_FMHNLGFFIFL_OFFSET UNITYSDK_OFFSET(0x135B6350)
#define KIBOOLALJDA_FPPAONJIOJP_OFFSET UNITYSDK_OFFSET(0x135AFF80)
#define KIBOOLALJDA_GBCBBBMKBFJ_OFFSET UNITYSDK_OFFSET(0x135B0C30)
#define KIBOOLALJDA_GDBHJEECBNN_OFFSET UNITYSDK_OFFSET(0x135B7C20)
#define KIBOOLALJDA_GEMJDHGJCGC_OFFSET UNITYSDK_OFFSET(0x135B7170)
#define KIBOOLALJDA_GENILKKJHOJ_OFFSET UNITYSDK_OFFSET(0x135B6050)
#define KIBOOLALJDA_GET_BINDENTITY_OFFSET UNITYSDK_OFFSET(0x135AFF90)
#define KIBOOLALJDA_GIMDGNGJNFK_OFFSET UNITYSDK_OFFSET(0x135B1C90)
#define KIBOOLALJDA_GPANCHPPIJJ_OFFSET UNITYSDK_OFFSET(0x135B0900)
#define KIBOOLALJDA_HHJFHCHOBHH_OFFSET UNITYSDK_OFFSET(0x135B5CE0)
#define KIBOOLALJDA_HJEHPKIMKFG_OFFSET UNITYSDK_OFFSET(0x135B6510)
#define KIBOOLALJDA_IAMDIKJMANM_OFFSET UNITYSDK_OFFSET(0x135B5BF0)
#define KIBOOLALJDA_IDHELLBKPBC_OFFSET UNITYSDK_OFFSET(0x135B7230)
#define KIBOOLALJDA_IEPHCCBDHBD_OFFSET UNITYSDK_OFFSET(0x135B7020)
#define KIBOOLALJDA_IKNLCPBCMOI_OFFSET UNITYSDK_OFFSET(0x135B3D00)
#define KIBOOLALJDA_IOOJJDNAICH_OFFSET UNITYSDK_OFFSET(0x135B5DB0)
#define KIBOOLALJDA_JFIFOLAFBFD_OFFSET UNITYSDK_OFFSET(0x135B7240)
#define KIBOOLALJDA_JKLKBHNCNBP_1_OFFSET UNITYSDK_OFFSET(0x135B6F00)
#define KIBOOLALJDA_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0x135B2640)
#define KIBOOLALJDA_JNCFDCJPHBI_OFFSET UNITYSDK_OFFSET(0x135B7C10)
#define KIBOOLALJDA_KCCEKCDMJDK_OFFSET UNITYSDK_OFFSET(0x135B2150)
#define KIBOOLALJDA_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x135B30A0)
#define KIBOOLALJDA_KJACHEENKCC_OFFSET UNITYSDK_OFFSET(0x135B71A0)
#define KIBOOLALJDA_KLFLEOAMNAI_OFFSET UNITYSDK_OFFSET(0x135B5BE0)
#define KIBOOLALJDA_MEEBBGCAGNB_OFFSET UNITYSDK_OFFSET(0x135B6EF0)
#define KIBOOLALJDA_NACJHPNBFOF_OFFSET UNITYSDK_OFFSET(0x135B1100)
#define KIBOOLALJDA_NBKBMDDJDOK_OFFSET UNITYSDK_OFFSET(0x135AFFB0)
#define KIBOOLALJDA_NDPCMAIHNBB_1_OFFSET UNITYSDK_OFFSET(0x135B1BA0)
#define KIBOOLALJDA_NDPCMAIHNBB_OFFSET UNITYSDK_OFFSET(0x135B5C60)
#define KIBOOLALJDA_NJCMLPDMNED_OFFSET UNITYSDK_OFFSET(0x135B6C90)
#define KIBOOLALJDA_NPPLJDBKOHI_OFFSET UNITYSDK_OFFSET(0x135B04F0)
#define KIBOOLALJDA_OBDHEJLPECG_OFFSET UNITYSDK_OFFSET(0x135AFFD0)
#define KIBOOLALJDA_OCOIKPIMNGP_OFFSET UNITYSDK_OFFSET(0x135B5CF0)
#define KIBOOLALJDA_OMAEIFLJFCC_OFFSET UNITYSDK_OFFSET(0x135B6360)
#define KIBOOLALJDA_PABJMIBMHND_OFFSET UNITYSDK_OFFSET(0x135B0F10)
#define KIBOOLALJDA_PDCMFPPEENN_OFFSET UNITYSDK_OFFSET(0x135B6C80)
#define KIBOOLALJDA_PDKJJILOJEC_OFFSET UNITYSDK_OFFSET(0x135B6520)
#define KIBOOLALJDA_PHIAAJGHCOA_OFFSET UNITYSDK_OFFSET(0x135B6060)
#define KIBOOLALJDA__CCTOR_OFFSET UNITYSDK_OFFSET(0x135B5BD0)
#define KIBOOLALJDA__CTOR_OFFSET UNITYSDK_OFFSET(0x135AFFF0)

inline static constexpr unsigned int KIBOOLALJDA_TypeDefinitionIndex = 54551;

class KIBOOLALJDA : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_CMCNBOGOMDE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KIBOOLALJDA_TypeDefinitionIndex)->GetStaticField(0xFBF0);
	}
	::System::Collections::Generic::List_1<::IPHOOFAEGLJ>* NDGHCCCDFPN; // 0x10
	::UnityEngine::Events::UnityEvent* DEKAAMDCBHH; // 0x18
	::OPPIMIFGIBJ* _EEPJPMDJOHG_k__BackingField; // 0x20
	::System::Collections::Generic::List_1<::IPHOOFAEGLJ>* MCLKBFFGEJE; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* IBJHNIIPEEP; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* JFEJDKKPOGG; // 0x38
	::HHHPEAGGGKF* IELKDCMMGKD; // 0x40
	::System::Collections::Generic::List_1<::IPHOOFAEGLJ>* CLFENCAGNJO; // 0x48
	::System::String* LIHHILFEGNO; // 0x50
	::System::Collections::Generic::List_1<::OPPIMIFGIBJ*>* IKDBBLHHJHC; // 0x58
	::System::Collections::Generic::List_1<::System::Int32>* FIDMLIEBFKA; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* DPFCIKHKODF; // 0x68
	::AGBPICKANMK* EALPJJLLECI; // 0x70
	::System::String* HLFLJIOAGNI; // 0x78
	::System::Collections::Generic::List_1<::OPPIMIFGIBJ*>* MDLJABOEJLM; // 0x80
	::System::Int32 CHDBKJOFNKC; // 0x88
	::HHOOMOBNCHN _EBHCPPFMCOJ_k__BackingField; // 0x8C
	::System::Boolean HMCJNCGKPAC; // 0x90
	::System::Boolean _OIDANGMKLBB_k__BackingField; // 0x91
	::System::Boolean _BJMKHJDMLOD_k__BackingField; // 0x92
	::System::Boolean _HECDFFANGDF_k__BackingField; // 0x93
	::UnityEngine::Vector2Int KLGLLHBAFIN; // 0x94
	::IPHOOFAEGLJ JGLJNDEJGHH; // 0x9C
	::System::Int32 GINIDFLOJFP; // 0xA8
	::System::Boolean _CFFCJLOKPPB_k__BackingField; // 0xAC
	::System::Boolean _PNEMIHAGPOK_k__BackingField; // 0xAD
	::System::Boolean DICCPDEBDGO; // 0xAE
	::System::Boolean CJJLACGKPOM; // 0xAF
	::System::UInt32 _FJMCLMJBENK_k__BackingField; // 0xB0
	::System::Int32 _LMAAJCCNAGD_k__BackingField; // 0xB4
	::System::Int32 _MAPHEJFBOCF_k__BackingField; // 0xB8
	::CFPNABEJPKF _AOEPEMJIBBG_k__BackingField; // 0xBC
	::MoleMole::Vector2Int KECEBCKNIBN; // 0xC4
	::System::Int32 HBCJGJNHJEF; // 0xCC
	::System::Boolean _GBDNCDDKMGG_k__BackingField; // 0xD0
	::System::Boolean POINCBBGBPM; // 0xD1
	::System::Boolean _CCDLAOELPDN_k__BackingField; // 0xD2
	::System::Boolean _IKJKIAKLHLN_k__BackingField; // 0xD3

	::System::Void _ctor(::OPPIMIFGIBJ* DKMPFCGALJJ, ::CFPNABEJPKF KIMAMACLKIK)
	{
		return ((::System::Void(*)(::PVOID, ::OPPIMIFGIBJ*, ::CFPNABEJPKF))((::PBYTE)hIl2Cpp + KIBOOLALJDA__CTOR_OFFSET))(this, DKMPFCGALJJ, KIMAMACLKIK);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIBOOLALJDA__CCTOR_OFFSET))();
	}

	::HHOOMOBNCHN FPPAONJIOJP()
	{
		return ((::HHOOMOBNCHN(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_FPPAONJIOJP_OFFSET))(this);
	}

	::System::UInt32 get_BindEntity()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_GET_BINDENTITY_OFFSET))(this);
	}

	::System::Int32 DMNNFEILNEA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_DMNNFEILNEA_OFFSET))(this);
	}

	::System::Int32 NBKBMDDJDOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_NBKBMDDJDOK_OFFSET))(this);
	}

	::System::String* OBDHEJLPECG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_OBDHEJLPECG_OFFSET))(this);
	}

	::System::Void NPPLJDBKOHI(::OPPIMIFGIBJ* DKMPFCGALJJ)
	{
		return ((::System::Void(*)(::PVOID, ::OPPIMIFGIBJ*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_NPPLJDBKOHI_OFFSET))(this, DKMPFCGALJJ);
	}

	::System::Void CCDKPFBFBLL(::OPPIMIFGIBJ* DKMPFCGALJJ)
	{
		return ((::System::Void(*)(::PVOID, ::OPPIMIFGIBJ*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_CCDKPFBFBLL_OFFSET))(this, DKMPFCGALJJ);
	}

	::System::Void PABJMIBMHND(::System::Collections::Generic::IList_1<::OPPIMIFGIBJ*>* MKBECDKBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::OPPIMIFGIBJ*>*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_PABJMIBMHND_OFFSET))(this, MKBECDKBBPF);
	}

	::System::Void NACJHPNBFOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_NACJHPNBFOF_OFFSET))(this);
	}

	::System::Void ECGDLPMABBC(::System::Collections::Generic::List_1<::OPPIMIFGIBJ*>* GGDIDBOIKNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::OPPIMIFGIBJ*>*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_ECGDLPMABBC_OFFSET))(this, GGDIDBOIKNO);
	}

	::System::Boolean EPGDPKGFLCF(::MoleMole::HollowChessboard::HollowCell LHCBBLIBCLL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + KIBOOLALJDA_EPGDPKGFLCF_OFFSET))(this, LHCBBLIBCLL);
	}

	::System::Void GPANCHPPIJJ(::System::Int32 FFOKGEDNMEM, ::System::String* HFFFJCJHBML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_GPANCHPPIJJ_OFFSET))(this, FFOKGEDNMEM, HFFFJCJHBML);
	}

	::System::Void EBPLKFPGJOO(::System::Int32 FFOKGEDNMEM, ::System::Boolean HJKBAJNKEDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KIBOOLALJDA_EBPLKFPGJOO_OFFSET))(this, FFOKGEDNMEM, HJKBAJNKEDO);
	}

	::System::Void KFMAEAKCCMM(::System::Int32 KEIJLDLBKNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIBOOLALJDA_KFMAEAKCCMM_OFFSET))(this, KEIJLDLBKNC);
	}

	::System::Void FFHOEKLPKKN(::GFBNJAKHHOL GCCAJHJKKJI)
	{
		return ((::System::Void(*)(::PVOID, ::GFBNJAKHHOL))((::PBYTE)hIl2Cpp + KIBOOLALJDA_FFHOEKLPKKN_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* AFGCKMNAEBF(::System::Int32 FFOKGEDNMEM, ::OPPIMIFGIBJ* PHHDCIKMJBO)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID, ::System::Int32, ::OPPIMIFGIBJ*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_AFGCKMNAEBF_OFFSET))(this, FFOKGEDNMEM, PHHDCIKMJBO);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EPCNOPPKMFM(::System::Int32 FFOKGEDNMEM)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIBOOLALJDA_EPCNOPPKMFM_OFFSET))(this, FFOKGEDNMEM);
	}

	::System::Boolean FCMLAMMGFIA(::System::Collections::Generic::List_1<::System::UInt32>* GANGLONHIAG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_FCMLAMMGFIA_OFFSET))(this, GANGLONHIAG);
	}

	::System::Boolean EGHGPHLBPDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_EGHGPHLBPDA_OFFSET))(this);
	}

	::System::Void KLFLEOAMNAI(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIBOOLALJDA_KLFLEOAMNAI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Nullable_1<::System::Object*> IKNLCPBCMOI()
	{
		return ((::System::Nullable_1<::System::Object*>(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_IKNLCPBCMOI_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell NDPCMAIHNBB(::FHINGBBAOKM* KOFKKEJKDDI)
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID, ::FHINGBBAOKM*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_NDPCMAIHNBB_OFFSET))(this, KOFKKEJKDDI);
	}

	::System::Boolean HHJFHCHOBHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_HHJFHCHOBHH_OFFSET))(this);
	}

	::FNCAJPKKGHO* FKMODLEFJAF()
	{
		return ((::FNCAJPKKGHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_FKMODLEFJAF_OFFSET))(this);
	}

	::System::Void DMLMPCNLBAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_DMLMPCNLBAM_OFFSET))(this);
	}

	::System::Int32 AKIFBJDGEDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_AKIFBJDGEDO_OFFSET))(this);
	}

	::System::Int32 IOOJJDNAICH(::System::Int32 FFOKGEDNMEM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIBOOLALJDA_IOOJJDNAICH_OFFSET))(this, FFOKGEDNMEM);
	}

	::UnityEngine::Events::UnityEvent* GENILKKJHOJ()
	{
		return ((::UnityEngine::Events::UnityEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_GENILKKJHOJ_OFFSET))(this);
	}

	::System::Void FJMFPAGLFHE(::System::Int32 FFOKGEDNMEM, ::System::Int32 KFEGJCOBJOE, ::System::Int32 BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KIBOOLALJDA_FJMFPAGLFHE_OFFSET))(this, FFOKGEDNMEM, KFEGJCOBJOE, BAOFJNDGGCL);
	}

	::System::Void PHIAAJGHCOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_PHIAAJGHCOA_OFFSET))(this);
	}

	::System::Void FMHNLGFFIFL(::OPPIMIFGIBJ* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OPPIMIFGIBJ*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_FMHNLGFFIFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JKLKBHNCNBP(::System::Int32 NGLHPGHIAAK, ::System::Boolean HNKPIJBBEMN, ::MoleMole::ChessStateMachine::ParamsType EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::MoleMole::ChessStateMachine::ParamsType))((::PBYTE)hIl2Cpp + KIBOOLALJDA_JKLKBHNCNBP_OFFSET))(this, NGLHPGHIAAK, HNKPIJBBEMN, EDLHIBBHHIK);
	}

	::System::Void OMAEIFLJFCC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIBOOLALJDA_OMAEIFLJFCC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FIGGDLDKJCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_FIGGDLDKJCI_OFFSET))(this);
	}

	::System::Void FCLIOBCNFCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_FCLIOBCNFCH_OFFSET))(this);
	}

	::System::Boolean ABFPFPIALAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_ABFPFPIALAP_OFFSET))(this);
	}

	::System::Boolean KCCEKCDMJDK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_KCCEKCDMJDK_OFFSET))(this);
	}

	::System::Boolean HJEHPKIMKFG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_HJEHPKIMKFG_OFFSET))(this);
	}

	::System::Void PDKJJILOJEC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIBOOLALJDA_PDKJJILOJEC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Int32> FKHJNBKKHHJ(::GFOIMPFHENF* PHHDCIKMJBO, ::System::Int32 GHLEJJKGDFJ)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::GFOIMPFHENF*, ::System::Int32))((::PBYTE)hIl2Cpp + KIBOOLALJDA_FKHJNBKKHHJ_OFFSET))(this, PHHDCIKMJBO, GHLEJJKGDFJ);
	}

	::System::Void IAMDIKJMANM(::KHJPCIEHMCK_JGOIGBLJEJL& EDMGJJKCHPA)
	{
		return ((::System::Void(*)(::PVOID, ::KHJPCIEHMCK_JGOIGBLJEJL&))((::PBYTE)hIl2Cpp + KIBOOLALJDA_IAMDIKJMANM_OFFSET))(this, EDMGJJKCHPA);
	}

	::System::Void BCDCLBLGCND(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIBOOLALJDA_BCDCLBLGCND_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean EMJBNFNEPJN(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Vector2Int& AJGEIPNHMJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + KIBOOLALJDA_EMJBNFNEPJN_OFFSET))(this, BIOCAHKFBAA, AJGEIPNHMJD);
	}

	::OPPIMIFGIBJ* FCFAFEIJAKP(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::OPPIMIFGIBJ*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + KIBOOLALJDA_FCFAFEIJAKP_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Void CACDICMMIAH(::FLIAIFKGEGI* FNDJFGOGKAO)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_CACDICMMIAH_OFFSET))(this, FNDJFGOGKAO);
	}

	::System::Void DLLOFKGABHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_DLLOFKGABHH_OFFSET))(this);
	}

	::System::Void ANBPPKOEGHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_ANBPPKOEGHH_OFFSET))(this);
	}

	::MoleMole::UIHollowChessboard3DModelController* EHPJOJPBFEC()
	{
		return ((::MoleMole::UIHollowChessboard3DModelController*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_EHPJOJPBFEC_OFFSET))(this);
	}

	::System::Void PDCMFPPEENN(::CFPNABEJPKF HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CFPNABEJPKF))((::PBYTE)hIl2Cpp + KIBOOLALJDA_PDCMFPPEENN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NJCMLPDMNED(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KIBOOLALJDA_NJCMLPDMNED_OFFSET))(this, HNKPIJBBEMN);
	}

	::FLIAIFKGEGI* OCOIKPIMNGP()
	{
		return ((::FLIAIFKGEGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_OCOIKPIMNGP_OFFSET))(this);
	}

	::System::Void GIMDGNGJNFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_GIMDGNGJNFK_OFFSET))(this);
	}

	::FNCAJPKKGHO* BNOEGPNDEPD(::OPPIMIFGIBJ* INCDOLNMGJK)
	{
		return ((::FNCAJPKKGHO*(*)(::PVOID, ::OPPIMIFGIBJ*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_BNOEGPNDEPD_OFFSET))(this, INCDOLNMGJK);
	}

	::System::Void EGIMOLHGHPM(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_EGIMOLHGHPM_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Boolean MEEBBGCAGNB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_MEEBBGCAGNB_OFFSET))(this);
	}

	::System::Void JKLKBHNCNBP_1(::System::Int32 NGLHPGHIAAK, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KIBOOLALJDA_JKLKBHNCNBP_1_OFFSET))(this, NGLHPGHIAAK, HNKPIJBBEMN);
	}

	::FNCAJPKKGHO* BNOEGPNDEPD_1(::IPHOOFAEGLJ NFFGCGIEKIO)
	{
		return ((::FNCAJPKKGHO*(*)(::PVOID, ::IPHOOFAEGLJ))((::PBYTE)hIl2Cpp + KIBOOLALJDA_BNOEGPNDEPD_1_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Void EHFCLIIPBKC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIBOOLALJDA_EHFCLIIPBKC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IEPHCCBDHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_IEPHCCBDHBD_OFFSET))(this);
	}

	::OPPIMIFGIBJ* GEMJDHGJCGC()
	{
		return ((::OPPIMIFGIBJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_GEMJDHGJCGC_OFFSET))(this);
	}

	::System::Void FGDJBMCEJMA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIBOOLALJDA_FGDJBMCEJMA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DKANICMOMJO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIBOOLALJDA_DKANICMOMJO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KJACHEENKCC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_KJACHEENKCC_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Boolean AJJEODHJPNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_AJJEODHJPNJ_OFFSET))(this);
	}

	::System::Boolean FLAKFJDDDKO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_FLAKFJDDDKO_OFFSET))(this);
	}

	::System::Int32 GBCBBBMKBFJ(::OPPIMIFGIBJ* INCDOLNMGJK)
	{
		return ((::System::Int32(*)(::PVOID, ::OPPIMIFGIBJ*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_GBCBBBMKBFJ_OFFSET))(this, INCDOLNMGJK);
	}

	::System::Void ANNGNFLLOFP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIBOOLALJDA_ANNGNFLLOFP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void COLKGGAPNCA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIBOOLALJDA_COLKGGAPNCA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 IDHELLBKPBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_IDHELLBKPBC_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell NDPCMAIHNBB_1(::OPPIMIFGIBJ* INCDOLNMGJK)
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID, ::OPPIMIFGIBJ*))((::PBYTE)hIl2Cpp + KIBOOLALJDA_NDPCMAIHNBB_1_OFFSET))(this, INCDOLNMGJK);
	}

	::System::Void JFIFOLAFBFD(::GFBNJAKHHOL GCCAJHJKKJI)
	{
		return ((::System::Void(*)(::PVOID, ::GFBNJAKHHOL))((::PBYTE)hIl2Cpp + KIBOOLALJDA_JFIFOLAFBFD_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Boolean JNCFDCJPHBI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_JNCFDCJPHBI_OFFSET))(this);
	}

	::System::Void GDBHJEECBNN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIBOOLALJDA_GDBHJEECBNN_OFFSET))(this, HNKPIJBBEMN);
	}

	::CFPNABEJPKF AECJHDLNDNB()
	{
		return ((::CFPNABEJPKF(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBOOLALJDA_AECJHDLNDNB_OFFSET))(this);
	}
};
