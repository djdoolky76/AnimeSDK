#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/RotationInfo.h"

class B8BB7931140581EB;
class BAA107128467448F;

#define E669A545B4B2F6D9_BF33A63F6BFC921A_OFFSET UNITYSDK_OFFSET(0xB5C7C20)
#define E669A545B4B2F6D9__CTOR_OFFSET UNITYSDK_OFFSET(0xB5C7C10)

inline static constexpr unsigned int E669A545B4B2F6D9_TypeDefinitionIndex = 8078;

class E669A545B4B2F6D9 : public ::miHoYo::HYG::Performance::RotationInfo
{
public:
	::BAA107128467448F* A729875DF9D84702; // 0x10
	::UnityEngine::Vector3 BE9C04F5A30A4DB1; // 0x18
	::System::Boolean F56BE32F8CEA9650; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E669A545B4B2F6D9__CTOR_OFFSET))(this);
	}

	::B8BB7931140581EB* BF33A63F6BFC921A()
	{
		return ((::B8BB7931140581EB*(*)(::PVOID))((::PBYTE)hIl2Cpp + E669A545B4B2F6D9_BF33A63F6BFC921A_OFFSET))(this);
	}
};
