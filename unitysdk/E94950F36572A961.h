#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define E94950F36572A961_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xC4BC990)
#define E94950F36572A961__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BC980)

inline static constexpr unsigned int E94950F36572A961_TypeDefinitionIndex = 13114;

class E94950F36572A961 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E94950F36572A961__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + E94950F36572A961_ED3199A04D460530_OFFSET))(this);
	}
};
