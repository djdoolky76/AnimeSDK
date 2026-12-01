#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class FELDDGKOCEM;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AJEMHFAIEOA_EBMNHDMLJEL_OFFSET UNITYSDK_OFFSET(0x1CE865D0)
#define AJEMHFAIEOA_IFMPLEJCKCM_OFFSET UNITYSDK_OFFSET(0x1CE869F0)
#define AJEMHFAIEOA_IKNEIOGIFMN_OFFSET UNITYSDK_OFFSET(0x1CE864A0)
#define AJEMHFAIEOA_LKNMMMLMMMP_OFFSET UNITYSDK_OFFSET(0x1CE86310)
#define AJEMHFAIEOA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1CE86BC0)
#define AJEMHFAIEOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE861D0)

inline static constexpr unsigned int AJEMHFAIEOA_TypeDefinitionIndex = 44193;

class AJEMHFAIEOA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowChessboard::HollowCell>* DJMCIDCFFDI; // 0x10
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*>* IDEKFMGMBAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJEMHFAIEOA__CTOR_OFFSET))(this);
	}

	::System::Boolean LKNMMMLMMMP(::MoleMole::HollowChessboard::HollowCell LHCBBLIBCLL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + AJEMHFAIEOA_LKNMMMLMMMP_OFFSET))(this, LHCBBLIBCLL);
	}

	::System::Void EBMNHDMLJEL(::FELDDGKOCEM* CDCMDBGNLLH)
	{
		return ((::System::Void(*)(::PVOID, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + AJEMHFAIEOA_EBMNHDMLJEL_OFFSET))(this, CDCMDBGNLLH);
	}

	::System::Void IFMPLEJCKCM(::FELDDGKOCEM* CDCMDBGNLLH)
	{
		return ((::System::Void(*)(::PVOID, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + AJEMHFAIEOA_IFMPLEJCKCM_OFFSET))(this, CDCMDBGNLLH);
	}

	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>* IKNEIOGIFMN(::MoleMole::HollowChessboard::HollowCell LHCBBLIBCLL)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + AJEMHFAIEOA_IKNEIOGIFMN_OFFSET))(this, LHCBBLIBCLL);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJEMHFAIEOA_MJPNJNDNLIE_OFFSET))(this);
	}
};
