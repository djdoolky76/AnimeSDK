#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define E2D0741B205BECEA_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xB429790)
#define E2D0741B205BECEA__CTOR_OFFSET UNITYSDK_OFFSET(0xB4297A0)

inline static constexpr unsigned int E2D0741B205BECEA_TypeDefinitionIndex = 834;

class E2D0741B205BECEA : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2D0741B205BECEA__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + E2D0741B205BECEA_ED3199A04D460530_OFFSET))(this);
	}
};
