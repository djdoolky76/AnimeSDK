#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define F237D56A2A75BC67_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x9E9C4F0)
#define F237D56A2A75BC67__CTOR_OFFSET UNITYSDK_OFFSET(0x9E9C4E0)

inline static constexpr unsigned int F237D56A2A75BC67_TypeDefinitionIndex = 23239;

class F237D56A2A75BC67 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F237D56A2A75BC67__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F237D56A2A75BC67_ED3199A04D460530_OFFSET))(this);
	}
};
