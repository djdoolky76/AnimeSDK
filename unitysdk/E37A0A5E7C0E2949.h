#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/RotationInfo.h"

class B8BB7931140581EB;
class BAA107128467448F;

#define E37A0A5E7C0E2949_BF33A63F6BFC921A_OFFSET UNITYSDK_OFFSET(0xBE8C550)
#define E37A0A5E7C0E2949__CTOR_OFFSET UNITYSDK_OFFSET(0xBE8C680)

inline static constexpr unsigned int E37A0A5E7C0E2949_TypeDefinitionIndex = 10995;

class E37A0A5E7C0E2949 : public ::miHoYo::HYG::Performance::RotationInfo
{
public:
	::BAA107128467448F* A729875DF9D84702; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E37A0A5E7C0E2949__CTOR_OFFSET))(this);
	}

	::B8BB7931140581EB* BF33A63F6BFC921A()
	{
		return ((::B8BB7931140581EB*(*)(::PVOID))((::PBYTE)hIl2Cpp + E37A0A5E7C0E2949_BF33A63F6BFC921A_OFFSET))(this);
	}
};
