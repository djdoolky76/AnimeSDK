#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Collector.h"

#define F4F5219841E85C72_BF1B7F4F9992A8D6_OFFSET UNITYSDK_OFFSET(0x9E57670)
#define F4F5219841E85C72_EF034F0F029039EA_OFFSET UNITYSDK_OFFSET(0x9E575D0)
#define F4F5219841E85C72_F6708EEE48C02D89_OFFSET UNITYSDK_OFFSET(0x9E57520)
#define F4F5219841E85C72__CTOR_OFFSET UNITYSDK_OFFSET(0x9E575C0)

inline static constexpr unsigned int F4F5219841E85C72_TypeDefinitionIndex = 23187;

class F4F5219841E85C72 : public ::miHoYo::HYG::Collector
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4F5219841E85C72__CTOR_OFFSET))(this);
	}

	::System::Void F6708EEE48C02D89()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4F5219841E85C72_F6708EEE48C02D89_OFFSET))(this);
	}

	::System::Void EF034F0F029039EA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4F5219841E85C72_EF034F0F029039EA_OFFSET))(this);
	}

	::System::Void BF1B7F4F9992A8D6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4F5219841E85C72_BF1B7F4F9992A8D6_OFFSET))(this);
	}
};
