#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define F81FA101DF2F1F39_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xA6A23D0)
#define F81FA101DF2F1F39__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A23C0)

inline static constexpr unsigned int F81FA101DF2F1F39_TypeDefinitionIndex = 25616;

class F81FA101DF2F1F39 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F81FA101DF2F1F39__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F81FA101DF2F1F39_ED3199A04D460530_OFFSET))(this);
	}
};
