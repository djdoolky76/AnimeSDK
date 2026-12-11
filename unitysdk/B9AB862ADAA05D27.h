#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define B9AB862ADAA05D27_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xB56F3D0)
#define B9AB862ADAA05D27__CTOR_OFFSET UNITYSDK_OFFSET(0xB56F3C0)

inline static constexpr unsigned int B9AB862ADAA05D27_TypeDefinitionIndex = 7965;

class B9AB862ADAA05D27 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9AB862ADAA05D27__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + B9AB862ADAA05D27_ED3199A04D460530_OFFSET))(this);
	}
};
