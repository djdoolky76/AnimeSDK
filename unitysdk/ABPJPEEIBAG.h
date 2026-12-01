#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IAKNAPONIJD.h"
#include "unitysdk/JADONGHOJAL.h"

class HDPDLFHABNJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ABPJPEEIBAG_BHFGCGBCAAI_OFFSET UNITYSDK_OFFSET(0x179A6700)
#define ABPJPEEIBAG_DJKGBJMINFG_OFFSET UNITYSDK_OFFSET(0x179A6570)
#define ABPJPEEIBAG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x179A6660)
#define ABPJPEEIBAG_NPKAGNCHGHC_OFFSET UNITYSDK_OFFSET(0x179A6270)
#define ABPJPEEIBAG_PDOGJEMHMJA_OFFSET UNITYSDK_OFFSET(0x179A6350)
#define ABPJPEEIBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x179A61D0)

inline static constexpr unsigned int ABPJPEEIBAG_TypeDefinitionIndex = 86587;

class ABPJPEEIBAG : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::HDPDLFHABNJ*>* MCEJGMANFKP; // 0x10
	::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK; // 0x18

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + ABPJPEEIBAG__CTOR_OFFSET))(this, KIMAMACLKIK);
	}

	::IAKNAPONIJD NPKAGNCHGHC(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::IAKNAPONIJD& BFNNKHGBKAM)
	{
		return ((::IAKNAPONIJD(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::IAKNAPONIJD&))((::PBYTE)hIl2Cpp + ABPJPEEIBAG_NPKAGNCHGHC_OFFSET))(this, NFFGCGIEKIO, BFNNKHGBKAM);
	}

	::JADONGHOJAL DJKGBJMINFG(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::JADONGHOJAL(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + ABPJPEEIBAG_DJKGBJMINFG_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPJPEEIBAG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void BHFGCGBCAAI(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + ABPJPEEIBAG_BHFGCGBCAAI_OFFSET))(this, KIMAMACLKIK);
	}

	::HDPDLFHABNJ* PDOGJEMHMJA(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::HDPDLFHABNJ*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + ABPJPEEIBAG_PDOGJEMHMJA_OFFSET))(this, NFFGCGIEKIO);
	}
};
