#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E1707F8DE9157401.h"

namespace miHoYo::HYG::Performance { class CfgPerformBack; }

#define E7CA1556D7E791E8_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xACF3070)
#define E7CA1556D7E791E8_B7F84C153811110C_OFFSET UNITYSDK_OFFSET(0xACF3200)
#define E7CA1556D7E791E8_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xACF3140)
#define E7CA1556D7E791E8_E7664751FBD1B55C_OFFSET UNITYSDK_OFFSET(0xACF3150)
#define E7CA1556D7E791E8__CTOR_OFFSET UNITYSDK_OFFSET(0xACF31F0)

inline static constexpr unsigned int E7CA1556D7E791E8_TypeDefinitionIndex = 4933;

class E7CA1556D7E791E8 : public ::E1707F8DE9157401
{
public:
	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformBack* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformBack*))((::PBYTE)hIl2Cpp + E7CA1556D7E791E8__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7CA1556D7E791E8_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7CA1556D7E791E8_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void E7664751FBD1B55C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7CA1556D7E791E8_E7664751FBD1B55C_OFFSET))(this);
	}

	::System::Void B7F84C153811110C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7CA1556D7E791E8_B7F84C153811110C_OFFSET))(this);
	}
};
