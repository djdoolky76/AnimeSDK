#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAJAABBHCPN.h"
#include "unitysdk/MoleMole/HollowChessPieceSizeType.h"
#include "unitysdk/MoleMole/UIHollowChessPieceParticle_AttachPointType.h"
#include "unitysdk/MoleMole/UIHollowChessPieceParticle_TransformType.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/HMOAHFBGMBO.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AGCHNIJHJBM;
class ANMFFGFKDGJ;
class EPMAEMHNBDJ;
namespace MoleMole { class UIHollowChessPieceParticle; }
namespace MoleMole::Config { class HollowChessboardParticleConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKMAHHJBEJE_AFMABHPMNJF_OFFSET UNITYSDK_OFFSET(0x1622FAA0)
#define IKMAHHJBEJE_CBMMLJPKFDN_OFFSET UNITYSDK_OFFSET(0x16230720)
#define IKMAHHJBEJE_CJJHHHNAGBD_OFFSET UNITYSDK_OFFSET(0x1622F1E0)
#define IKMAHHJBEJE_CNECHHLOAKN_OFFSET UNITYSDK_OFFSET(0x1622DFA0)
#define IKMAHHJBEJE_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1622DC50)
#define IKMAHHJBEJE_EJMCAHPDJOE_OFFSET UNITYSDK_OFFSET(0x16230220)
#define IKMAHHJBEJE_GGBKKPOBKKJ_OFFSET UNITYSDK_OFFSET(0x1622E120)
#define IKMAHHJBEJE_HPDCJMHDHHA_OFFSET UNITYSDK_OFFSET(0x1622D560)
#define IKMAHHJBEJE_IEBOCMMIBME_OFFSET UNITYSDK_OFFSET(0x1622F7A0)
#define IKMAHHJBEJE_IHNDODBHPOH_OFFSET UNITYSDK_OFFSET(0x1622FC40)
#define IKMAHHJBEJE_KDNDIKKNOCL_OFFSET UNITYSDK_OFFSET(0x1622E760)
#define IKMAHHJBEJE_MEFFOKNCHMD_OFFSET UNITYSDK_OFFSET(0x1622F450)
#define IKMAHHJBEJE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16230080)
#define IKMAHHJBEJE_NBKFNFAFBCC_OFFSET UNITYSDK_OFFSET(0x1622F940)
#define IKMAHHJBEJE_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1622D9E0)
#define IKMAHHJBEJE_NIOJHHIMNDO_OFFSET UNITYSDK_OFFSET(0x1622E440)
#define IKMAHHJBEJE_NKGOFGFJIHJ_OFFSET UNITYSDK_OFFSET(0x1622F5F0)
#define IKMAHHJBEJE_OBDGCINOGOJ_OFFSET UNITYSDK_OFFSET(0x1622DA80)
#define IKMAHHJBEJE_ODDMPBLOGHE_OFFSET UNITYSDK_OFFSET(0x1622FEE0)
#define IKMAHHJBEJE_OGNOPCJJMOL_OFFSET UNITYSDK_OFFSET(0x1622EAD0)
#define IKMAHHJBEJE_PCNFEKCBABM_1_OFFSET UNITYSDK_OFFSET(0x1622EFE0)
#define IKMAHHJBEJE_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1622E2D0)
#define IKMAHHJBEJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1622D380)

inline static constexpr unsigned int IKMAHHJBEJE_TypeDefinitionIndex = 89241;

class IKMAHHJBEJE : public ::EAJAABBHCPN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UIHollowChessPieceParticle*>* KCMEKFBFPGO; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::UIHollowChessPieceParticle*>* IDFGEFAIPBK; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* AHONCMFBBMB; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* BIOIFAPJLBJ; // 0x40
	::AGCHNIJHJBM* ENKAPPPMOOI; // 0x48

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowCell EIGGIEAKICM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + IKMAHHJBEJE__CTOR_OFFSET))(this, EIGGIEAKICM);
	}

	::System::Void HPDCJMHDHHA(::HMOAHFBGMBO& BHMEBAFIFEJ, ::System::Single HILCHFMJCHO, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::HMOAHFBGMBO&, ::System::Single, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_HPDCJMHDHHA_OFFSET))(this, BHMEBAFIFEJ, HILCHFMJCHO, NFFGCGIEKIO);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Boolean OBDGCINOGOJ(::System::String* BJNLAOACGKP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_OBDGCINOGOJ_OFFSET))(this, BJNLAOACGKP);
	}

	::System::Boolean EDBCNNNPDBA(::System::String* PNMFOKAHPHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_EDBCNNNPDBA_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void CNECHHLOAKN(::EPMAEMHNBDJ* KJHCACIPENN, ::MoleMole::UIHollowChessPieceParticle_AttachPointType LFIFALKGEFI, ::MoleMole::UIHollowChessPieceParticle_TransformType KKLPFFBLJFM, ::System::Nullable_1<::Foundation::Unreal::FTransform> LFPEEBIIIAP, ::MoleMole::UIHollowChessPieceParticle* LIAKPCCGNHN, ::System::String* EJNMOKIJNOC)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*, ::MoleMole::UIHollowChessPieceParticle_AttachPointType, ::MoleMole::UIHollowChessPieceParticle_TransformType, ::System::Nullable_1<::Foundation::Unreal::FTransform>, ::MoleMole::UIHollowChessPieceParticle*, ::System::String*))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_CNECHHLOAKN_OFFSET))(this, KJHCACIPENN, LFIFALKGEFI, KKLPFFBLJFM, LFPEEBIIIAP, LIAKPCCGNHN, EJNMOKIJNOC);
	}

	::System::Void GGBKKPOBKKJ(::AGCHNIJHJBM* KJEDBAMCLIK)
	{
		return ((::System::Void(*)(::PVOID, ::AGCHNIJHJBM*))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_GGBKKPOBKKJ_OFFSET))(this, KJEDBAMCLIK);
	}

	::MoleMole::UIHollowChessPieceParticle* PCNFEKCBABM(::System::String* PNMFOKAHPHG, ::System::Boolean HPJAJLJEOJL, ::EPMAEMHNBDJ* KJHCACIPENN, ::MoleMole::UIHollowChessPieceParticle_AttachPointType LFIFALKGEFI, ::System::Boolean OICAPKINGMN, ::MoleMole::UIHollowChessPieceParticle_TransformType KKLPFFBLJFM, ::System::Nullable_1<::Foundation::Unreal::FTransform> LFPEEBIIIAP, ::System::Single OBGNHPKGLKP, ::System::Boolean AMGLLNEKMOM)
	{
		return ((::MoleMole::UIHollowChessPieceParticle*(*)(::PVOID, ::System::String*, ::System::Boolean, ::EPMAEMHNBDJ*, ::MoleMole::UIHollowChessPieceParticle_AttachPointType, ::System::Boolean, ::MoleMole::UIHollowChessPieceParticle_TransformType, ::System::Nullable_1<::Foundation::Unreal::FTransform>, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_PCNFEKCBABM_OFFSET))(this, PNMFOKAHPHG, HPJAJLJEOJL, KJHCACIPENN, LFIFALKGEFI, OICAPKINGMN, KKLPFFBLJFM, LFPEEBIIIAP, OBGNHPKGLKP, AMGLLNEKMOM);
	}

	::System::Void OGNOPCJJMOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_OGNOPCJJMOL_OFFSET))(this);
	}

	::MoleMole::UIHollowChessPieceParticle* PCNFEKCBABM_1(::System::String* PNMFOKAHPHG, ::System::Boolean HPJAJLJEOJL, ::EPMAEMHNBDJ* KJHCACIPENN, ::System::Boolean OICAPKINGMN, ::MoleMole::UIHollowChessPieceParticle_TransformType KKLPFFBLJFM, ::System::Nullable_1<::Foundation::Unreal::FTransform> LFPEEBIIIAP)
	{
		return ((::MoleMole::UIHollowChessPieceParticle*(*)(::PVOID, ::System::String*, ::System::Boolean, ::EPMAEMHNBDJ*, ::System::Boolean, ::MoleMole::UIHollowChessPieceParticle_TransformType, ::System::Nullable_1<::Foundation::Unreal::FTransform>))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_PCNFEKCBABM_1_OFFSET))(this, PNMFOKAHPHG, HPJAJLJEOJL, KJHCACIPENN, OICAPKINGMN, KKLPFFBLJFM, LFPEEBIIIAP);
	}

	::MoleMole::UIHollowChessPieceParticle* CJJHHHNAGBD(::System::String* NKIOEOEEBLF, ::EPMAEMHNBDJ* KJHCACIPENN, ::MoleMole::UIHollowChessPieceParticle_AttachPointType LFIFALKGEFI, ::MoleMole::UIHollowChessPieceParticle_TransformType KKLPFFBLJFM, ::System::Nullable_1<::Foundation::Unreal::FTransform> LFPEEBIIIAP)
	{
		return ((::MoleMole::UIHollowChessPieceParticle*(*)(::PVOID, ::System::String*, ::EPMAEMHNBDJ*, ::MoleMole::UIHollowChessPieceParticle_AttachPointType, ::MoleMole::UIHollowChessPieceParticle_TransformType, ::System::Nullable_1<::Foundation::Unreal::FTransform>))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_CJJHHHNAGBD_OFFSET))(this, NKIOEOEEBLF, KJHCACIPENN, LFIFALKGEFI, KKLPFFBLJFM, LFPEEBIIIAP);
	}

	::System::Boolean MEFFOKNCHMD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_MEFFOKNCHMD_OFFSET))(this);
	}

	::System::Single NKGOFGFJIHJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_NKGOFGFJIHJ_OFFSET))(this);
	}

	::System::Void IEBOCMMIBME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_IEBOCMMIBME_OFFSET))(this);
	}

	::System::Void KDNDIKKNOCL(::System::Boolean HPJAJLJEOJL, ::EPMAEMHNBDJ* KJHCACIPENN, ::System::Boolean OICAPKINGMN, ::MoleMole::UIHollowChessPieceParticle* LIAKPCCGNHN, ::System::Single OBGNHPKGLKP, ::System::Boolean AMGLLNEKMOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::EPMAEMHNBDJ*, ::System::Boolean, ::MoleMole::UIHollowChessPieceParticle*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_KDNDIKKNOCL_OFFSET))(this, HPJAJLJEOJL, KJHCACIPENN, OICAPKINGMN, LIAKPCCGNHN, OBGNHPKGLKP, AMGLLNEKMOM);
	}

	::MoleMole::UIHollowChessPieceParticle* NBKFNFAFBCC(::System::String* BJNLAOACGKP, ::System::Boolean HPJAJLJEOJL, ::EPMAEMHNBDJ* KJHCACIPENN, ::MoleMole::UIHollowChessPieceParticle_AttachPointType LFIFALKGEFI, ::System::Boolean OICAPKINGMN, ::MoleMole::UIHollowChessPieceParticle_TransformType KKLPFFBLJFM, ::System::Nullable_1<::Foundation::Unreal::FTransform> LFPEEBIIIAP, ::System::Single OBGNHPKGLKP, ::System::Boolean AMGLLNEKMOM)
	{
		return ((::MoleMole::UIHollowChessPieceParticle*(*)(::PVOID, ::System::String*, ::System::Boolean, ::EPMAEMHNBDJ*, ::MoleMole::UIHollowChessPieceParticle_AttachPointType, ::System::Boolean, ::MoleMole::UIHollowChessPieceParticle_TransformType, ::System::Nullable_1<::Foundation::Unreal::FTransform>, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_NBKFNFAFBCC_OFFSET))(this, BJNLAOACGKP, HPJAJLJEOJL, KJHCACIPENN, LFIFALKGEFI, OICAPKINGMN, KKLPFFBLJFM, LFPEEBIIIAP, OBGNHPKGLKP, AMGLLNEKMOM);
	}

	::System::String* AFMABHPMNJF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_AFMABHPMNJF_OFFSET))(this);
	}

	::MoleMole::UIHollowChessPieceParticle* NIOJHHIMNDO(::System::String* PNMFOKAHPHG, ::MoleMole::Config::HollowChessboardParticleConfig* HNKPIJBBEMN, ::EPMAEMHNBDJ* KJHCACIPENN, ::MoleMole::UIHollowChessPieceParticle_AttachPointType LFIFALKGEFI, ::MoleMole::UIHollowChessPieceParticle_TransformType KKLPFFBLJFM, ::System::Nullable_1<::Foundation::Unreal::FTransform> LFPEEBIIIAP)
	{
		return ((::MoleMole::UIHollowChessPieceParticle*(*)(::PVOID, ::System::String*, ::MoleMole::Config::HollowChessboardParticleConfig*, ::EPMAEMHNBDJ*, ::MoleMole::UIHollowChessPieceParticle_AttachPointType, ::MoleMole::UIHollowChessPieceParticle_TransformType, ::System::Nullable_1<::Foundation::Unreal::FTransform>))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_NIOJHHIMNDO_OFFSET))(this, PNMFOKAHPHG, HNKPIJBBEMN, KJHCACIPENN, LFIFALKGEFI, KKLPFFBLJFM, LFPEEBIIIAP);
	}

	::System::Void ODDMPBLOGHE(::UnityEngine::Vector3 NHMAGAIEOOO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_ODDMPBLOGHE_OFFSET))(this, NHMAGAIEOOO);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::String* IHNDODBHPOH(::MoleMole::HollowChessPieceSizeType NBINNHMKIAK, ::System::String* PNMFOKAHPHG)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::HollowChessPieceSizeType, ::System::String*))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_IHNDODBHPOH_OFFSET))(this, NBINNHMKIAK, PNMFOKAHPHG);
	}

	::System::Void EJMCAHPDJOE(::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_EJMCAHPDJOE_OFFSET))(this, KJHCACIPENN);
	}

	::System::Void CBMMLJPKFDN(::ANMFFGFKDGJ* HFPALBLPPOO)
	{
		return ((::System::Void(*)(::PVOID, ::ANMFFGFKDGJ*))((::PBYTE)hIl2Cpp + IKMAHHJBEJE_CBMMLJPKFDN_OFFSET))(this, HFPALBLPPOO);
	}
};
