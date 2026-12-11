#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

#define F74B9C785D6C1DEB_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xCCDB590)
#define F74B9C785D6C1DEB_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xCCDB4E0)
#define F74B9C785D6C1DEB__CTOR_OFFSET UNITYSDK_OFFSET(0xCCDB580)

inline static constexpr unsigned int F74B9C785D6C1DEB_TypeDefinitionIndex = 16006;

class F74B9C785D6C1DEB : public ::miHoYo::HYG::GlobalManager
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F74B9C785D6C1DEB__CTOR_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F74B9C785D6C1DEB_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F74B9C785D6C1DEB_E01ABC239F0E88C1_OFFSET))(this);
	}
};
