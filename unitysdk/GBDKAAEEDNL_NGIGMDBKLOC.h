#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOLOKFJJFJM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
class GBDKAAEEDNL;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBDKAAEEDNL_NGIGMDBKLOC_HLNNPMLKENP_OFFSET UNITYSDK_OFFSET(0x13887A40)
#define GBDKAAEEDNL_NGIGMDBKLOC_LMLJLCKOGGE_OFFSET UNITYSDK_OFFSET(0x13887AB0)
#define GBDKAAEEDNL_NGIGMDBKLOC__CTOR_OFFSET UNITYSDK_OFFSET(0x13887A30)

inline static constexpr unsigned int GBDKAAEEDNL_NGIGMDBKLOC_TypeDefinitionIndex = 71174;

class GBDKAAEEDNL_NGIGMDBKLOC : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::FOLOKFJJFJM>* EPKOFPODGBF; // 0x18
	::GBDKAAEEDNL* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_NGIGMDBKLOC__CTOR_OFFSET))(this);
	}

	::System::Void HLNNPMLKENP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_NGIGMDBKLOC_HLNNPMLKENP_OFFSET))(this);
	}

	::System::Void LMLJLCKOGGE(::FLIAIFKGEGI* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_NGIGMDBKLOC_LMLJLCKOGGE_OFFSET))(this, GOPGFMPGLAA);
	}
};
