#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOLOKFJJFJM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
class FNCAJPKKGHO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GBDKAAEEDNL_BAHHGGICFGB_MEHOMGOBDDL_OFFSET UNITYSDK_OFFSET(0x1575EFE0)
#define GBDKAAEEDNL_BAHHGGICFGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1575EFD0)

inline static constexpr unsigned int GBDKAAEEDNL_BAHHGGICFGB_TypeDefinitionIndex = 71175;

class GBDKAAEEDNL_BAHHGGICFGB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* FGKBFMNNPLA; // 0x10
	::FLIAIFKGEGI* PIOGPNEDJGI; // 0x18
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::FOLOKFJJFJM>* EPKOFPODGBF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_BAHHGGICFGB__CTOR_OFFSET))(this);
	}

	::System::Boolean MEHOMGOBDDL(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_BAHHGGICFGB_MEHOMGOBDDL_OFFSET))(this, MOIMEAFDJHG);
	}
};
