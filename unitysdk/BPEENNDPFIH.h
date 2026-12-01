#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDOECAFHHOE.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class ELELPCFDMLJ;
class FLIAIFKGEGI;
class NAGDDKKNCPI;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BPEENNDPFIH_DAFMCFGDDFN_OFFSET UNITYSDK_OFFSET(0x181B6210)
#define BPEENNDPFIH_DGFMCMEBNDF_OFFSET UNITYSDK_OFFSET(0x181B69B0)
#define BPEENNDPFIH_FLPPMIHNNAF_OFFSET UNITYSDK_OFFSET(0x181B6310)
#define BPEENNDPFIH_GFGGAGGCHJL_OFFSET UNITYSDK_OFFSET(0x181B5D10)
#define BPEENNDPFIH_GNLACOFMPHE_OFFSET UNITYSDK_OFFSET(0x181B75E0)
#define BPEENNDPFIH_HJLIDCPJLBL_OFFSET UNITYSDK_OFFSET(0x181B6BB0)
#define BPEENNDPFIH_HMALNPJGONA_OFFSET UNITYSDK_OFFSET(0x181B7410)
#define BPEENNDPFIH_IGEGFFBGHOL_OFFSET UNITYSDK_OFFSET(0x181B75F0)
#define BPEENNDPFIH_IHJNIOENOBM_OFFSET UNITYSDK_OFFSET(0x181B7030)
#define BPEENNDPFIH_JEGFDCIIKFK_1_OFFSET UNITYSDK_OFFSET(0x181B6050)
#define BPEENNDPFIH_JEGFDCIIKFK_OFFSET UNITYSDK_OFFSET(0x181B5E10)
#define BPEENNDPFIH_MKCDIMHHDMO_OFFSET UNITYSDK_OFFSET(0x181B6E20)
#define BPEENNDPFIH_OMIOLJNLHBD_OFFSET UNITYSDK_OFFSET(0x181B6BA0)
#define BPEENNDPFIH__CTOR_OFFSET UNITYSDK_OFFSET(0x181B5DC0)

inline static constexpr unsigned int BPEENNDPFIH_TypeDefinitionIndex = 93740;

class BPEENNDPFIH : public ::EDOECAFHHOE
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowEntity*>*>* _ONDGHHANEJC_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPEENNDPFIH__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GFGGAGGCHJL()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPEENNDPFIH_GFGGAGGCHJL_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* JEGFDCIIKFK(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Boolean CDAEJNJCLFA)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::Boolean))((::PBYTE)hIl2Cpp + BPEENNDPFIH_JEGFDCIIKFK_OFFSET))(this, NFFGCGIEKIO, CDAEJNJCLFA);
	}

	::MoleMole::HollowChessboard::HollowEntity* JEGFDCIIKFK_1(::MoleMole::HollowChessboard::HollowChessboardUID LKMJDEGNOIL, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Boolean CDAEJNJCLFA)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell, ::System::Boolean))((::PBYTE)hIl2Cpp + BPEENNDPFIH_JEGFDCIIKFK_1_OFFSET))(this, LKMJDEGNOIL, NFFGCGIEKIO, CDAEJNJCLFA);
	}

	::MoleMole::HollowChessboard::HollowEntity* DAFMCFGDDFN(::ELELPCFDMLJ* BFJAGNLGBLJ, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::MoleMole::HollowChessboard::HollowChessboardUID CDJKMCFBMJO)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::ELELPCFDMLJ*, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + BPEENNDPFIH_DAFMCFGDDFN_OFFSET))(this, BFJAGNLGBLJ, NFFGCGIEKIO, CDJKMCFBMJO);
	}

	::System::Void OMIOLJNLHBD(::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowEntity*>*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowEntity*>*>*))((::PBYTE)hIl2Cpp + BPEENNDPFIH_OMIOLJNLHBD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HJLIDCPJLBL(::MoleMole::HollowChessboard::HollowChessboardUID CNPPJGCHNJK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + BPEENNDPFIH_HJLIDCPJLBL_OFFSET))(this, CNPPJGCHNJK);
	}

	::System::Void MKCDIMHHDMO(::MoleMole::HollowChessboard::HollowEntity* NFPEEJEAHKF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + BPEENNDPFIH_MKCDIMHHDMO_OFFSET))(this, NFPEEJEAHKF);
	}

	::System::Void IHJNIOENOBM(::NAGDDKKNCPI* BGMHKGCPOKK, ::FLIAIFKGEGI* LJFDFDHPFLI, ::FLIAIFKGEGI* IPKDPKOPEPN, ::MoleMole::HollowChessboard::HollowCell CMOHHFBCPGC, ::MoleMole::HollowChessboard::HollowCell MLMFCOCMPOI)
	{
		return ((::System::Void(*)(::PVOID, ::NAGDDKKNCPI*, ::FLIAIFKGEGI*, ::FLIAIFKGEGI*, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + BPEENNDPFIH_IHJNIOENOBM_OFFSET))(this, BGMHKGCPOKK, LJFDFDHPFLI, IPKDPKOPEPN, CMOHHFBCPGC, MLMFCOCMPOI);
	}

	static ::BPEENNDPFIH* HMALNPJGONA()
	{
		return ((::BPEENNDPFIH*(*)())((::PBYTE)hIl2Cpp + BPEENNDPFIH_HMALNPJGONA_OFFSET))();
	}

	::System::Void FLPPMIHNNAF(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG, ::System::Boolean POMMGPPDGPE, ::ELELPCFDMLJ* BFJAGNLGBLJ, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::MoleMole::HollowChessboard::HollowChessboardUID LKMJDEGNOIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*, ::System::Boolean, ::ELELPCFDMLJ*, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + BPEENNDPFIH_FLPPMIHNNAF_OFFSET))(this, GKLLGGAELNG, POMMGPPDGPE, BFJAGNLGBLJ, NFFGCGIEKIO, LKMJDEGNOIL);
	}

	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowEntity*>*>* GNLACOFMPHE()
	{
		return ((::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowEntity*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPEENNDPFIH_GNLACOFMPHE_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* DGFMCMEBNDF(::ELELPCFDMLJ* BFJAGNLGBLJ, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::MoleMole::HollowChessboard::HollowChessboardUID LKMJDEGNOIL)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::ELELPCFDMLJ*, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + BPEENNDPFIH_DGFMCMEBNDF_OFFSET))(this, BFJAGNLGBLJ, NFFGCGIEKIO, LKMJDEGNOIL);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowChessboard::HollowEntity*>* IGEGFFBGHOL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowChessboard::HollowEntity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPEENNDPFIH_IGEGFFBGHOL_OFFSET))(this);
	}
};
