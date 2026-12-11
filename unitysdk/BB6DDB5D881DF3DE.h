#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"

#define BB6DDB5D881DF3DE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C58820)

inline static constexpr unsigned int BB6DDB5D881DF3DE_TypeDefinitionIndex = 22627;

class BB6DDB5D881DF3DE : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB6DDB5D881DF3DE__CTOR_OFFSET))(this);
	}
};
