#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define AADA7B66B18C9B86_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xB57BBC0)
#define AADA7B66B18C9B86__CTOR_OFFSET UNITYSDK_OFFSET(0xB57BBB0)

inline static constexpr unsigned int AADA7B66B18C9B86_TypeDefinitionIndex = 7992;

class AADA7B66B18C9B86 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADA7B66B18C9B86__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + AADA7B66B18C9B86_ED3199A04D460530_OFFSET))(this);
	}
};
