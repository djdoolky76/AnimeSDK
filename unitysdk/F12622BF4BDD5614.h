#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define F12622BF4BDD5614_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xAF26D40)
#define F12622BF4BDD5614__CTOR_OFFSET UNITYSDK_OFFSET(0xAF26D30)

inline static constexpr unsigned int F12622BF4BDD5614_TypeDefinitionIndex = 738;

class F12622BF4BDD5614 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Boolean B06C24A218E9D92B; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F12622BF4BDD5614__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F12622BF4BDD5614_ED3199A04D460530_OFFSET))(this);
	}
};
