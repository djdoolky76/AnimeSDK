#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

#define EEA88DF1454CA4B5_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xCF6BC60)
#define EEA88DF1454CA4B5_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xCF6BBA0)
#define EEA88DF1454CA4B5_FAD0EBCF042BAF65_OFFSET UNITYSDK_OFFSET(0xCF6BB00)
#define EEA88DF1454CA4B5__CTOR_OFFSET UNITYSDK_OFFSET(0xCF6BC50)

inline static constexpr unsigned int EEA88DF1454CA4B5_TypeDefinitionIndex = 16945;

class EEA88DF1454CA4B5 : public ::miHoYo::HYG::GlobalManager
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEA88DF1454CA4B5__CTOR_OFFSET))(this);
	}

	::System::Void FAD0EBCF042BAF65()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEA88DF1454CA4B5_FAD0EBCF042BAF65_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEA88DF1454CA4B5_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEA88DF1454CA4B5_E01ABC239F0E88C1_OFFSET))(this);
	}
};
