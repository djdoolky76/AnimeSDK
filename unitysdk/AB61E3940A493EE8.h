#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E89C5729BF3CD2D4.h"

namespace Proto { class StoreNewbieGuideRsp; }
namespace miHoYo::HYG::Tutorial { class CfgTutorialSetComplete; }

#define AB61E3940A493EE8_A7F88894D29AC226_OFFSET UNITYSDK_OFFSET(0xC64D4B0)
#define AB61E3940A493EE8_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xC64D260)
#define AB61E3940A493EE8_B8E9148B575E8265_OFFSET UNITYSDK_OFFSET(0xC64D490)
#define AB61E3940A493EE8_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xC64D450)
#define AB61E3940A493EE8_E445E6E516CA78B5_OFFSET UNITYSDK_OFFSET(0xC64D580)
#define AB61E3940A493EE8__CTOR_OFFSET UNITYSDK_OFFSET(0xC64D460)

inline static constexpr unsigned int AB61E3940A493EE8_TypeDefinitionIndex = 13603;

class AB61E3940A493EE8 : public ::E89C5729BF3CD2D4
{
public:
	::miHoYo::HYG::Tutorial::CfgTutorialSetComplete* AB86B43DFE29D347; // 0x30

	::System::Void _ctor(::miHoYo::HYG::Tutorial::CfgTutorialSetComplete* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::CfgTutorialSetComplete*))((::PBYTE)hIl2Cpp + AB61E3940A493EE8__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB61E3940A493EE8_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB61E3940A493EE8_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void B8E9148B575E8265(::Proto::StoreNewbieGuideRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StoreNewbieGuideRsp*))((::PBYTE)hIl2Cpp + AB61E3940A493EE8_B8E9148B575E8265_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void A7F88894D29AC226()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB61E3940A493EE8_A7F88894D29AC226_OFFSET))(this);
	}

	::System::Void E445E6E516CA78B5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB61E3940A493EE8_E445E6E516CA78B5_OFFSET))(this);
	}
};
