#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICToolAuthoring.h"

namespace System { class Type; }

#define A99A835556827CC1_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xD1E0610)
#define A99A835556827CC1__CTOR_OFFSET UNITYSDK_OFFSET(0xD1E0600)

inline static constexpr unsigned int A99A835556827CC1_TypeDefinitionIndex = 17578;

class A99A835556827CC1 : public ::miHoYo::HYG::Entities::EICToolAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A99A835556827CC1__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A99A835556827CC1_ED3199A04D460530_OFFSET))(this);
	}
};
