#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMAGHMAJLEA.h"
#include "unitysdk/System/Object.h"

#define OLEJJNOOBBK_LKMBOIEIJAF_OFFSET UNITYSDK_OFFSET(0x17B43B30)
#define OLEJJNOOBBK__CTOR_OFFSET UNITYSDK_OFFSET(0x17B43B20)

inline static constexpr unsigned int OLEJJNOOBBK_TypeDefinitionIndex = 50684;

class OLEJJNOOBBK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLEJJNOOBBK__CTOR_OFFSET))(this);
	}

	static ::System::Boolean LKMBOIEIJAF(::HMAGHMAJLEA DNAJPNGGKGF)
	{
		return ((::System::Boolean(*)(::HMAGHMAJLEA))((::PBYTE)hIl2Cpp + OLEJJNOOBBK_LKMBOIEIJAF_OFFSET))(DNAJPNGGKGF);
	}
};
