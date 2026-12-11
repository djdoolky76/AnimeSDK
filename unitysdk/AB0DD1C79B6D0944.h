#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

#define AB0DD1C79B6D0944_BB9EF5A0364409CB_OFFSET UNITYSDK_OFFSET(0xBAF04C0)
#define AB0DD1C79B6D0944_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xBAF0370)
#define AB0DD1C79B6D0944_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xBAF0420)
#define AB0DD1C79B6D0944_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xBAF04D0)
#define AB0DD1C79B6D0944__CTOR_OFFSET UNITYSDK_OFFSET(0xBAF0410)

inline static constexpr unsigned int AB0DD1C79B6D0944_TypeDefinitionIndex = 9889;

class AB0DD1C79B6D0944 : public ::miHoYo::HYG::GlobalManager
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB0DD1C79B6D0944__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB0DD1C79B6D0944_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB0DD1C79B6D0944_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void BB9EF5A0364409CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB0DD1C79B6D0944_BB9EF5A0364409CB_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB0DD1C79B6D0944_F86C5D467503C278_OFFSET))(this);
	}
};
