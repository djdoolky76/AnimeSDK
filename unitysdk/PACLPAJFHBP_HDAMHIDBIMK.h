#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PACLPAJFHBP;
namespace System { class Action; }

#define PACLPAJFHBP_HDAMHIDBIMK_KFEOBPLGMOB_OFFSET UNITYSDK_OFFSET(0x143FD540)
#define PACLPAJFHBP_HDAMHIDBIMK_LHCDKHMFCAG_OFFSET UNITYSDK_OFFSET(0x143FD4D0)
#define PACLPAJFHBP_HDAMHIDBIMK_NPANIEDLFIK_OFFSET UNITYSDK_OFFSET(0x143FD510)
#define PACLPAJFHBP_HDAMHIDBIMK__CTOR_OFFSET UNITYSDK_OFFSET(0x143FD4C0)

inline static constexpr unsigned int PACLPAJFHBP_HDAMHIDBIMK_TypeDefinitionIndex = 61076;

class PACLPAJFHBP_HDAMHIDBIMK : public ::System::Object
{
public:
	::PACLPAJFHBP* FNBOEMNMCMG; // 0x10
	::System::Action* IBMFCDDPEBO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_HDAMHIDBIMK__CTOR_OFFSET))(this);
	}

	::System::Void LHCDKHMFCAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_HDAMHIDBIMK_LHCDKHMFCAG_OFFSET))(this);
	}

	::System::Void NPANIEDLFIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_HDAMHIDBIMK_NPANIEDLFIK_OFFSET))(this);
	}

	::System::Void KFEOBPLGMOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_HDAMHIDBIMK_KFEOBPLGMOB_OFFSET))(this);
	}
};
