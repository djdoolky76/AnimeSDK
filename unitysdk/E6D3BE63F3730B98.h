#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define E6D3BE63F3730B98_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xD3FE070)
#define E6D3BE63F3730B98__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FE080)

inline static constexpr unsigned int E6D3BE63F3730B98_TypeDefinitionIndex = 18400;

class E6D3BE63F3730B98 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::miHoYo::HYG::Entities::Entity B0CAA0315A359B36; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6D3BE63F3730B98__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + E6D3BE63F3730B98_ED3199A04D460530_OFFSET))(this);
	}
};
