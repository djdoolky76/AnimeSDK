#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"
#include "unitysdk/MoleMole/UIHollowChessPieceParticle_AttachPointType.h"
#include "unitysdk/MoleMole/UIHollowChessPieceParticle_TransformType.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/KAAGLBDNKNE.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/PGMDLKMPJCB_EDMIGFDMCHB.h"
#include "unitysdk/PGMDLKMPJCB_NLKGHFCMLEF.h"
#include "unitysdk/System/Nullable_1.h"

class BFBDGGBNINK;
class EHINGEGLPHJ;
class FELDDGKOCEM;
class FKGOKCCLNHN;
class JOBEJCGFOHE;
class PJGMCPGBHDG;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NKDODLGBFEJ_AJBGMFDPLML_OFFSET UNITYSDK_OFFSET(0x16B025F0)
#define NKDODLGBFEJ_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x16B01820)
#define NKDODLGBFEJ_BLDNOBHLOBE_OFFSET UNITYSDK_OFFSET(0x16B043C0)
#define NKDODLGBFEJ_CBOMLLGFNID_OFFSET UNITYSDK_OFFSET(0x16B01F90)
#define NKDODLGBFEJ_CGJNPNFGAEA_OFFSET UNITYSDK_OFFSET(0x16B02CA0)
#define NKDODLGBFEJ_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x16B00410)
#define NKDODLGBFEJ_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x16B018B0)
#define NKDODLGBFEJ_EDDLOEEDPBO_OFFSET UNITYSDK_OFFSET(0x16B01FA0)
#define NKDODLGBFEJ_ELDJBGFBLDO_OFFSET UNITYSDK_OFFSET(0x16B019D0)
#define NKDODLGBFEJ_FBHFDCEMABJ_OFFSET UNITYSDK_OFFSET(0x16B00EC0)
#define NKDODLGBFEJ_FIFICKALJGO_1_OFFSET UNITYSDK_OFFSET(0x16B039C0)
#define NKDODLGBFEJ_FIFICKALJGO_OFFSET UNITYSDK_OFFSET(0x16B03390)
#define NKDODLGBFEJ_GPIIHHEKEJK_OFFSET UNITYSDK_OFFSET(0x16B03530)
#define NKDODLGBFEJ_HAKCJCHAHAH_OFFSET UNITYSDK_OFFSET(0x16B04160)
#define NKDODLGBFEJ_HCGLKBNKNLH_OFFSET UNITYSDK_OFFSET(0x16B04470)
#define NKDODLGBFEJ_HOEMMOHNLBC_OFFSET UNITYSDK_OFFSET(0x16B04290)
#define NKDODLGBFEJ_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x16B04320)
#define NKDODLGBFEJ_IEKIHPFJGDO_OFFSET UNITYSDK_OFFSET(0x16B02710)
#define NKDODLGBFEJ_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x16B01960)
#define NKDODLGBFEJ_JLLKIMKMLLL_OFFSET UNITYSDK_OFFSET(0x16B028A0)
#define NKDODLGBFEJ_JMFFFDNJBFE_1_OFFSET UNITYSDK_OFFSET(0x16B04020)
#define NKDODLGBFEJ_JMFFFDNJBFE_2_OFFSET UNITYSDK_OFFSET(0x16B042B0)
#define NKDODLGBFEJ_JMFFFDNJBFE_OFFSET UNITYSDK_OFFSET(0x16B03B90)
#define NKDODLGBFEJ_JNKBPLGOCBJ_OFFSET UNITYSDK_OFFSET(0x16B02C20)
#define NKDODLGBFEJ_KFNLPGONINL_OFFSET UNITYSDK_OFFSET(0x16B01950)
#define NKDODLGBFEJ_LCDMGNNPMFA_OFFSET UNITYSDK_OFFSET(0x16B00ED0)
#define NKDODLGBFEJ_LDGFJJGCAHL_OFFSET UNITYSDK_OFFSET(0x16B00F90)
#define NKDODLGBFEJ_LHPPNCJAEOA_OFFSET UNITYSDK_OFFSET(0x16B00DA0)
#define NKDODLGBFEJ_LLOAIPHCHCI_OFFSET UNITYSDK_OFFSET(0x16B03C10)
#define NKDODLGBFEJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x16B00A80)
#define NKDODLGBFEJ_MIIGBGCCNMC_OFFSET UNITYSDK_OFFSET(0x16B03B80)
#define NKDODLGBFEJ_MNPPIAHAPCL_OFFSET UNITYSDK_OFFSET(0x16B04200)
#define NKDODLGBFEJ_OIHAGLLBOGK_OFFSET UNITYSDK_OFFSET(0x16B042A0)
#define NKDODLGBFEJ_OLKHMMAIEKC_OFFSET UNITYSDK_OFFSET(0x16B039B0)
#define NKDODLGBFEJ_OPADFDPEPKG_OFFSET UNITYSDK_OFFSET(0x16B03230)
#define NKDODLGBFEJ_PBJPOANDKCA_OFFSET UNITYSDK_OFFSET(0x16B03AC0)
#define NKDODLGBFEJ_PFJKMBMLJAC_OFFSET UNITYSDK_OFFSET(0x16B03820)
#define NKDODLGBFEJ_PGJGNHPNHBA_OFFSET UNITYSDK_OFFSET(0x16B039A0)
#define NKDODLGBFEJ_PICLEEFMAOD_OFFSET UNITYSDK_OFFSET(0x16B04010)
#define NKDODLGBFEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16B00E50)

inline static constexpr unsigned int NKDODLGBFEJ_TypeDefinitionIndex = 78385;

class NKDODLGBFEJ : public ::MKBOBACNCGM
{
public:
	::Nap::NapECS::EcsFilter* _JDHNCGGDNAO_k__BackingField; // 0x40
	::Nap::NapECS::EcsFilter* _MINFKOLIPCG_k__BackingField; // 0x48
	::Nap::NapECS::EcsFilter* _CEEEFDHNFOF_k__BackingField; // 0x50
	::Nap::NapECS::EcsFilter* _DJOBHHDENHP_k__BackingField; // 0x58
	::Nap::NapECS::EcsFilter* _OJIBPHGMPOP_k__BackingField; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDODLGBFEJ__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::Nap::NapECS::EcsFilter* FBHFDCEMABJ()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_FBHFDCEMABJ_OFFSET))(this);
	}

	static ::System::Void LCDMGNNPMFA(::PJGMCPGBHDG* PFHAAANFNBK, ::MoleMole::HollowChessboard::HollowCell OALDPIAPJDD)
	{
		return ((::System::Void(*)(::PJGMCPGBHDG*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_LCDMGNNPMFA_OFFSET))(PFHAAANFNBK, OALDPIAPJDD);
	}

	static ::System::Void LDGFJJGCAHL(::PJGMCPGBHDG* PFHAAANFNBK, ::MoleMole::HollowChessboard::HollowCell OALDPIAPJDD)
	{
		return ((::System::Void(*)(::PJGMCPGBHDG*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_LDGFJJGCAHL_OFFSET))(PFHAAANFNBK, OALDPIAPJDD);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_ANNJEGKCDHP_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KFNLPGONINL(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_KFNLPGONINL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle ELDJBGFBLDO(::PJGMCPGBHDG* PFHAAANFNBK, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Int32 NPEBDKCKMOI, ::System::Int32 IBCFHHIGMCB, ::System::Boolean HPJAJLJEOJL, ::System::Int32 GELBHOHBEPE, ::System::Boolean EGKHFHJBCLE, ::System::String* PMENIDDAJFA, ::System::Boolean MBEJAMKMGHI, ::System::Collections::Generic::List_1<::Foundation::Unreal::FGameplayTag>* HLDBFGAGJNC, ::System::Nullable_1<::System::Int64> ECBCNMMFGKI)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Collections::Generic::List_1<::Foundation::Unreal::FGameplayTag>*, ::System::Nullable_1<::System::Int64>))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_ELDJBGFBLDO_OFFSET))(PFHAAANFNBK, NFFGCGIEKIO, NPEBDKCKMOI, IBCFHHIGMCB, HPJAJLJEOJL, GELBHOHBEPE, EGKHFHJBCLE, PMENIDDAJFA, MBEJAMKMGHI, HLDBFGAGJNC, ECBCNMMFGKI);
	}

	::Nap::NapECS::EcsFilter* CBOMLLGFNID()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_CBOMLLGFNID_OFFSET))(this);
	}

	static ::System::Void EDDLOEEDPBO(::PJGMCPGBHDG* PFHAAANFNBK, ::MoleMole::HollowChessboard::HollowCell OALDPIAPJDD)
	{
		return ((::System::Void(*)(::PJGMCPGBHDG*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_EDDLOEEDPBO_OFFSET))(PFHAAANFNBK, OALDPIAPJDD);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle AJBGMFDPLML(::PJGMCPGBHDG* PFHAAANFNBK, ::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::String* BAEKJNEAODI, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_AJBGMFDPLML_OFFSET))(PFHAAANFNBK, BIOCAHKFBAA, BAEKJNEAODI, IBCFHHIGMCB);
	}

	static ::System::Void IEKIHPFJGDO(::PJGMCPGBHDG* PJEFMLGAFEI, ::JOBEJCGFOHE* PMJJPLOGDMJ, ::FELDDGKOCEM* CDCMDBGNLLH)
	{
		return ((::System::Void(*)(::PJGMCPGBHDG*, ::JOBEJCGFOHE*, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_IEKIHPFJGDO_OFFSET))(PJEFMLGAFEI, PMJJPLOGDMJ, CDCMDBGNLLH);
	}

	static ::PGMDLKMPJCB_NLKGHFCMLEF JNKBPLGOCBJ(::PJGMCPGBHDG* PFHAAANFNBK, ::KAAGLBDNKNE& LANDGJJIMNP)
	{
		return ((::PGMDLKMPJCB_NLKGHFCMLEF(*)(::PJGMCPGBHDG*, ::KAAGLBDNKNE&))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_JNKBPLGOCBJ_OFFSET))(PFHAAANFNBK, LANDGJJIMNP);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle OPADFDPEPKG(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Int32 IBCFHHIGMCB, ::PGMDLKMPJCB_EDMIGFDMCHB& AIEEBAGADHL)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::MoleMole::HollowChessboard::HollowCell, ::System::Int32, ::PGMDLKMPJCB_EDMIGFDMCHB&))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_OPADFDPEPKG_OFFSET))(NFFGCGIEKIO, IBCFHHIGMCB, AIEEBAGADHL);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle FIFICKALJGO(::PJGMCPGBHDG* PFHAAANFNBK, ::KAAGLBDNKNE& LANDGJJIMNP, ::BFBDGGBNINK* ILMBNBLFFJO)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::KAAGLBDNKNE&, ::BFBDGGBNINK*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_FIFICKALJGO_OFFSET))(PFHAAANFNBK, LANDGJJIMNP, ILMBNBLFFJO);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle GPIIHHEKEJK(::PJGMCPGBHDG* PFHAAANFNBK, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Int32 IBCFHHIGMCB, ::System::String* PNMFOKAHPHG, ::System::Boolean HPJAJLJEOJL, ::MoleMole::UIHollowChessPieceParticle_AttachPointType LFIFALKGEFI, ::System::Boolean OICAPKINGMN, ::MoleMole::UIHollowChessPieceParticle_TransformType KKLPFFBLJFM, ::System::Nullable_1<::Foundation::Unreal::FTransform> LFPEEBIIIAP)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32, ::System::String*, ::System::Boolean, ::MoleMole::UIHollowChessPieceParticle_AttachPointType, ::System::Boolean, ::MoleMole::UIHollowChessPieceParticle_TransformType, ::System::Nullable_1<::Foundation::Unreal::FTransform>))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_GPIIHHEKEJK_OFFSET))(PFHAAANFNBK, NFFGCGIEKIO, IBCFHHIGMCB, PNMFOKAHPHG, HPJAJLJEOJL, LFIFALKGEFI, OICAPKINGMN, KKLPFFBLJFM, LFPEEBIIIAP);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle PFJKMBMLJAC(::PJGMCPGBHDG* PFHAAANFNBK, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::String* GJAIDBBKNBF, ::System::Int32 IBCFHHIGMCB, ::System::Boolean HPJAJLJEOJL, ::System::Int32 GELBHOHBEPE, ::System::Boolean EGKHFHJBCLE, ::System::Boolean MBEJAMKMGHI)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_PFJKMBMLJAC_OFFSET))(PFHAAANFNBK, NFFGCGIEKIO, GJAIDBBKNBF, IBCFHHIGMCB, HPJAJLJEOJL, GELBHOHBEPE, EGKHFHJBCLE, MBEJAMKMGHI);
	}

	::System::Void PGJGNHPNHBA(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_PGJGNHPNHBA_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::PGMDLKMPJCB_NLKGHFCMLEF CGJNPNFGAEA(::PJGMCPGBHDG* PFHAAANFNBK, ::KAAGLBDNKNE& LANDGJJIMNP)
	{
		return ((::PGMDLKMPJCB_NLKGHFCMLEF(*)(::PJGMCPGBHDG*, ::KAAGLBDNKNE&))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_CGJNPNFGAEA_OFFSET))(PFHAAANFNBK, LANDGJJIMNP);
	}

	::Nap::NapECS::EcsFilter* OLKHMMAIEKC()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_OLKHMMAIEKC_OFFSET))(this);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle FIFICKALJGO_1(::PJGMCPGBHDG* PFHAAANFNBK, ::KAAGLBDNKNE& LANDGJJIMNP)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::KAAGLBDNKNE&))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_FIFICKALJGO_1_OFFSET))(PFHAAANFNBK, LANDGJJIMNP);
	}

	static ::System::Void PBJPOANDKCA(::FKGOKCCLNHN* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::FKGOKCCLNHN*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_PBJPOANDKCA_OFFSET))(MDGNKOIMIDJ);
	}

	::System::Void MIIGBGCCNMC(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_MIIGBGCCNMC_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle JMFFFDNJBFE(::PJGMCPGBHDG* PFHAAANFNBK, ::KAAGLBDNKNE& LANDGJJIMNP, ::BFBDGGBNINK* ILMBNBLFFJO)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::KAAGLBDNKNE&, ::BFBDGGBNINK*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_JMFFFDNJBFE_OFFSET))(PFHAAANFNBK, LANDGJJIMNP, ILMBNBLFFJO);
	}

	static ::System::Void LLOAIPHCHCI(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_LLOAIPHCHCI_OFFSET))(GKLLGGAELNG);
	}

	::Nap::NapECS::EcsFilter* PICLEEFMAOD()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_PICLEEFMAOD_OFFSET))(this);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle JMFFFDNJBFE_1(::PJGMCPGBHDG* PFHAAANFNBK, ::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::Int32 ACAEALHJALK, ::System::Int32 IBCFHHIGMCB, ::System::Int32 BKDAIDCNHPH)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_JMFFFDNJBFE_1_OFFSET))(PFHAAANFNBK, BIOCAHKFBAA, ACAEALHJALK, IBCFHHIGMCB, BKDAIDCNHPH);
	}

	::System::Void HAKCJCHAHAH(::Nap::NapECS::EcsEntity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_HAKCJCHAHAH_OFFSET))(this, CCPFNEJPEPE);
	}

	static ::System::Void MNPPIAHAPCL(::EHINGEGLPHJ* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::EHINGEGLPHJ*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_MNPPIAHAPCL_OFFSET))(MDGNKOIMIDJ);
	}

	static ::System::Void JLLKIMKMLLL(::PJGMCPGBHDG* PFHAAANFNBK, ::MoleMole::HollowChessboard::HollowCell OALDPIAPJDD)
	{
		return ((::System::Void(*)(::PJGMCPGBHDG*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_JLLKIMKMLLL_OFFSET))(PFHAAANFNBK, OALDPIAPJDD);
	}

	::System::Void HOEMMOHNLBC(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_HOEMMOHNLBC_OFFSET))(this, HNKPIJBBEMN);
	}

	::Nap::NapECS::EcsFilter* OIHAGLLBOGK()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_OIHAGLLBOGK_OFFSET))(this);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle JMFFFDNJBFE_2(::PJGMCPGBHDG* PFHAAANFNBK, ::KAAGLBDNKNE& LANDGJJIMNP)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::KAAGLBDNKNE&))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_JMFFFDNJBFE_2_OFFSET))(PFHAAANFNBK, LANDGJJIMNP);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void LHPPNCJAEOA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NKDODLGBFEJ_LHPPNCJAEOA_OFFSET))();
	}

	static ::System::Void BLDNOBHLOBE(::PJGMCPGBHDG* PFHAAANFNBK, ::MoleMole::HollowChessboard::HollowCell OALDPIAPJDD)
	{
		return ((::System::Void(*)(::PJGMCPGBHDG*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_BLDNOBHLOBE_OFFSET))(PFHAAANFNBK, OALDPIAPJDD);
	}

	::System::Void HCGLKBNKNLH(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + NKDODLGBFEJ_HCGLKBNKNLH_OFFSET))(this, HNKPIJBBEMN);
	}
};
