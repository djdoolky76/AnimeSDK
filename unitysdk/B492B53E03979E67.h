#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define B492B53E03979E67_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xCD95430)
#define B492B53E03979E67__CTOR_OFFSET UNITYSDK_OFFSET(0xCD95420)

inline static constexpr unsigned int B492B53E03979E67_TypeDefinitionIndex = 16232;

class B492B53E03979E67 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B492B53E03979E67__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + B492B53E03979E67_ED3199A04D460530_OFFSET))(this);
	}
};
