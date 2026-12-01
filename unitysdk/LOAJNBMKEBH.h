#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAKNAPONIJD.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOAJNBMKEBH_CMJDDBKOGIA_OFFSET UNITYSDK_OFFSET(0x16566750)
#define LOAJNBMKEBH_DMMPNKAAIPK_OFFSET UNITYSDK_OFFSET(0x16566820)
#define LOAJNBMKEBH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x165666B0)
#define LOAJNBMKEBH__CTOR_OFFSET UNITYSDK_OFFSET(0x165665F0)

inline static constexpr unsigned int LOAJNBMKEBH_TypeDefinitionIndex = 96137;

class LOAJNBMKEBH : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::IAKNAPONIJD>* IKILDKPKLGA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOAJNBMKEBH__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOAJNBMKEBH_MJPNJNDNLIE_OFFSET))(this);
	}

	::IAKNAPONIJD CMJDDBKOGIA(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::IAKNAPONIJD(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + LOAJNBMKEBH_CMJDDBKOGIA_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Void DMMPNKAAIPK(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::IAKNAPONIJD EMJNGIPLMNK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::IAKNAPONIJD))((::PBYTE)hIl2Cpp + LOAJNBMKEBH_DMMPNKAAIPK_OFFSET))(this, NFFGCGIEKIO, EMJNGIPLMNK);
	}
};
