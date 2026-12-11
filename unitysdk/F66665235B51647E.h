#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define F66665235B51647E_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xAB6C6B0)
#define F66665235B51647E__CTOR_OFFSET UNITYSDK_OFFSET(0xAB6C6A0)

inline static constexpr unsigned int F66665235B51647E_TypeDefinitionIndex = 4298;

class F66665235B51647E : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Boolean F7F7E70EA1F61E40; // 0x10
	::System::Boolean EF66A6C3D8416FCC; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F66665235B51647E__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F66665235B51647E_ED3199A04D460530_OFFSET))(this);
	}
};
