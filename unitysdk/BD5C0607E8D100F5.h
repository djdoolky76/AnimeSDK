#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"

#define BD5C0607E8D100F5__CTOR_OFFSET UNITYSDK_OFFSET(0xCE406C0)

inline static constexpr unsigned int BD5C0607E8D100F5_TypeDefinitionIndex = 16474;

class BD5C0607E8D100F5 : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5C0607E8D100F5__CTOR_OFFSET))(this);
	}
};
