#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/VelocityEase.h"

#define E7B7721136051C40_F4151546E71CE08E_OFFSET UNITYSDK_OFFSET(0xC31A050)

inline static constexpr unsigned int E7B7721136051C40_TypeDefinitionIndex = 12285;

class E7B7721136051C40 : public ::System::Object
{
public:
	static ::System::Single F4151546E71CE08E(::miHoYo::HYG::Entities::VelocityEase F70215200B51D233, ::System::Single EE13FCD23C3C309A)
	{
		return ((::System::Single(*)(::miHoYo::HYG::Entities::VelocityEase, ::System::Single))((::PBYTE)hIl2Cpp + E7B7721136051C40_F4151546E71CE08E_OFFSET))(F70215200B51D233, EE13FCD23C3C309A);
	}
};
