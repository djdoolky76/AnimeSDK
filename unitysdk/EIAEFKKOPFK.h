#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMIIOLOFMFB.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class BEBEHHHAEMK;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EIAEFKKOPFK_FHEONALAPON_OFFSET UNITYSDK_OFFSET(0x16D45C50)
#define EIAEFKKOPFK_GFGGAGGCHJL_OFFSET UNITYSDK_OFFSET(0x16D453F0)
#define EIAEFKKOPFK_PKENODOGCCH_OFFSET UNITYSDK_OFFSET(0x16D45680)
#define EIAEFKKOPFK_PMALDCCCIHI_OFFSET UNITYSDK_OFFSET(0x16D45950)
#define EIAEFKKOPFK_PNHOGEFFOFO_OFFSET UNITYSDK_OFFSET(0x16D45B20)
#define EIAEFKKOPFK__CTOR_OFFSET UNITYSDK_OFFSET(0x16D45550)

inline static constexpr unsigned int EIAEFKKOPFK_TypeDefinitionIndex = 55135;

class EIAEFKKOPFK : public ::CMIIOLOFMFB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* CNLELLOIJFB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAEFKKOPFK__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GFGGAGGCHJL()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAEFKKOPFK_GFGGAGGCHJL_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* PKENODOGCCH(::System::UInt32 KAACIBGDIEF, ::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA, ::System::UInt32 FMFFLEJPFGF, ::BEBEHHHAEMK*& PHHDCIKMJBO)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::System::UInt32, ::MoleMole::HollowChessboard::HollowChessboardUID, ::System::UInt32, ::BEBEHHHAEMK*&))((::PBYTE)hIl2Cpp + EIAEFKKOPFK_PKENODOGCCH_OFFSET))(this, KAACIBGDIEF, PEFNCJPNLBA, FMFFLEJPFGF, PHHDCIKMJBO);
	}

	::MoleMole::HollowChessboard::HollowEntity* PMALDCCCIHI(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + EIAEFKKOPFK_PMALDCCCIHI_OFFSET))(this, KIMAMACLKIK);
	}

	::System::Void PNHOGEFFOFO(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + EIAEFKKOPFK_PNHOGEFFOFO_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* FHEONALAPON()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAEFKKOPFK_FHEONALAPON_OFFSET))(this);
	}
};
