#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHOOMOBNCHN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

class FIHOOGENJMH;
class GFOIMPFHENF;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IHBNFIHCJEP_APALCINAFAP_OFFSET UNITYSDK_OFFSET(0x18B4E1A0)
#define IHBNFIHCJEP_BCKLELNAEHI_OFFSET UNITYSDK_OFFSET(0x18B4E260)
#define IHBNFIHCJEP_BHDOAHPLIEK_OFFSET UNITYSDK_OFFSET(0x18B4DF40)
#define IHBNFIHCJEP_EMJBNFNEPJN_OFFSET UNITYSDK_OFFSET(0x18B4DEE0)
#define IHBNFIHCJEP_FKHJNBKKHHJ_OFFSET UNITYSDK_OFFSET(0x18B4E300)
#define IHBNFIHCJEP_NBHBGPBMICP_OFFSET UNITYSDK_OFFSET(0x18B4D910)

inline static constexpr unsigned int IHBNFIHCJEP_TypeDefinitionIndex = 81570;

class IHBNFIHCJEP : public ::System::Object
{
public:
	static ::System::Void NBHBGPBMICP(::System::Collections::Generic::List_1<::System::Int32>* FEJGHKDKIIL, ::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK, ::FIHOOGENJMH* ADIGKLGMHKE, ::System::Collections::Generic::List_1<::FIHOOGENJMH*>* MCANILAIDGJ)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::MoleMole::HollowChessboard::HollowChessboardUID, ::FIHOOGENJMH*, ::System::Collections::Generic::List_1<::FIHOOGENJMH*>*))((::PBYTE)hIl2Cpp + IHBNFIHCJEP_NBHBGPBMICP_OFFSET))(FEJGHKDKIIL, KIMAMACLKIK, ADIGKLGMHKE, MCANILAIDGJ);
	}

	static ::System::Collections::Generic::List_1<::System::Int32>* APALCINAFAP(::HHOOMOBNCHN EDLHIBBHHIK, ::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK, ::FIHOOGENJMH* ADIGKLGMHKE, ::System::Collections::Generic::List_1<::FIHOOGENJMH*>* MCANILAIDGJ)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::HHOOMOBNCHN, ::MoleMole::HollowChessboard::HollowChessboardUID, ::FIHOOGENJMH*, ::System::Collections::Generic::List_1<::FIHOOGENJMH*>*))((::PBYTE)hIl2Cpp + IHBNFIHCJEP_APALCINAFAP_OFFSET))(EDLHIBBHHIK, KIMAMACLKIK, ADIGKLGMHKE, MCANILAIDGJ);
	}

	static ::UnityEngine::Vector2Int EMJBNFNEPJN(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK, ::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA)
	{
		return ((::UnityEngine::Vector2Int(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + IHBNFIHCJEP_EMJBNFNEPJN_OFFSET))(KIMAMACLKIK, BIOCAHKFBAA);
	}

	static ::System::Int32 BCKLELNAEHI(::UnityEngine::Vector2Int AJGEIPNHMJD, ::System::Boolean POJBPIGBHNM)
	{
		return ((::System::Int32(*)(::UnityEngine::Vector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + IHBNFIHCJEP_BCKLELNAEHI_OFFSET))(AJGEIPNHMJD, POJBPIGBHNM);
	}

	static ::System::Int32 BHDOAHPLIEK(::UnityEngine::Vector2Int LCDMDBPLHLN, ::UnityEngine::Vector2Int JMBCIOCBPNH, ::System::Boolean JIKAMHDIJGP, ::UnityEngine::Vector2Int EGCHLPPIPMP, ::System::Boolean POJBPIGBHNM)
	{
		return ((::System::Int32(*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Boolean, ::UnityEngine::Vector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + IHBNFIHCJEP_BHDOAHPLIEK_OFFSET))(LCDMDBPLHLN, JMBCIOCBPNH, JIKAMHDIJGP, EGCHLPPIPMP, POJBPIGBHNM);
	}

	static ::System::ValueTuple_2<::System::Int32, ::System::Int32> FKHJNBKKHHJ(::GFOIMPFHENF* PHHDCIKMJBO, ::System::Int32 GHLEJJKGDFJ)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::GFOIMPFHENF*, ::System::Int32))((::PBYTE)hIl2Cpp + IHBNFIHCJEP_FKHJNBKKHHJ_OFFSET))(PHHDCIKMJBO, GHLEJJKGDFJ);
	}
};
