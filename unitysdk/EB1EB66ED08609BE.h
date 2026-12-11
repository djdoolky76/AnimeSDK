#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionString.h"

#define EB1EB66ED08609BE_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA9358F0)
#define EB1EB66ED08609BE_FE8F1690435832A8_OFFSET UNITYSDK_OFFSET(0xA935850)
#define EB1EB66ED08609BE__CTOR_OFFSET UNITYSDK_OFFSET(0xA935990)

inline static constexpr unsigned int EB1EB66ED08609BE_TypeDefinitionIndex = 3616;

class EB1EB66ED08609BE : public ::miHoYo::HYG::SettingsConditionString
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB1EB66ED08609BE__CTOR_OFFSET))(this);
	}

	::System::Void FE8F1690435832A8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB1EB66ED08609BE_FE8F1690435832A8_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB1EB66ED08609BE_F9F7B2FD87445509_OFFSET))(this);
	}
};
