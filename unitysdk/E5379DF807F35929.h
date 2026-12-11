#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define E5379DF807F35929_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xCA844C0)
#define E5379DF807F35929__CTOR_OFFSET UNITYSDK_OFFSET(0xCA844B0)

inline static constexpr unsigned int E5379DF807F35929_TypeDefinitionIndex = 1564;

class E5379DF807F35929 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5379DF807F35929__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + E5379DF807F35929_ED3199A04D460530_OFFSET))(this);
	}
};
