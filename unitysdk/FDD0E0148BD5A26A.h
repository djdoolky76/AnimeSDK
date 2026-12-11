#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionString.h"

#define FDD0E0148BD5A26A_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA665E20)
#define FDD0E0148BD5A26A_FE8F1690435832A8_OFFSET UNITYSDK_OFFSET(0xA665D60)
#define FDD0E0148BD5A26A__CTOR_OFFSET UNITYSDK_OFFSET(0xA665EC0)

inline static constexpr unsigned int FDD0E0148BD5A26A_TypeDefinitionIndex = 25512;

class FDD0E0148BD5A26A : public ::miHoYo::HYG::SettingsConditionString
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDD0E0148BD5A26A__CTOR_OFFSET))(this);
	}

	::System::Void FE8F1690435832A8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDD0E0148BD5A26A_FE8F1690435832A8_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDD0E0148BD5A26A_F9F7B2FD87445509_OFFSET))(this);
	}
};
