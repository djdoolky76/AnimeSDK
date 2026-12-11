#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E89C5729BF3CD2D4.h"

namespace miHoYo::HYG::Tutorial { class CfgTutorialUnlockHandbook; }

#define B32928AEEC4C1D0F_A7F88894D29AC226_OFFSET UNITYSDK_OFFSET(0x8E88A40)
#define B32928AEEC4C1D0F_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0x8E887F0)
#define B32928AEEC4C1D0F_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0x8E88B10)
#define B32928AEEC4C1D0F_E445E6E516CA78B5_OFFSET UNITYSDK_OFFSET(0x8E88A30)
#define B32928AEEC4C1D0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8E887C0)

inline static constexpr unsigned int B32928AEEC4C1D0F_TypeDefinitionIndex = 21638;

class B32928AEEC4C1D0F : public ::E89C5729BF3CD2D4
{
public:
	::miHoYo::HYG::Tutorial::CfgTutorialUnlockHandbook* AB86B43DFE29D347; // 0x30

	::System::Void _ctor(::miHoYo::HYG::Tutorial::CfgTutorialUnlockHandbook* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::CfgTutorialUnlockHandbook*))((::PBYTE)hIl2Cpp + B32928AEEC4C1D0F__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B32928AEEC4C1D0F_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void E445E6E516CA78B5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B32928AEEC4C1D0F_E445E6E516CA78B5_OFFSET))(this);
	}

	::System::Void A7F88894D29AC226()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B32928AEEC4C1D0F_A7F88894D29AC226_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B32928AEEC4C1D0F_BE0943A7ADF7AAAF_OFFSET))(this);
	}
};
