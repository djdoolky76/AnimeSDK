#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define A91805CD61269BEA_F4151546E71CE08E_OFFSET UNITYSDK_OFFSET(0x87634B0)
#define A91805CD61269BEA__CTOR_OFFSET UNITYSDK_OFFSET(0x8763560)

inline static constexpr unsigned int A91805CD61269BEA_TypeDefinitionIndex = 19209;

class A91805CD61269BEA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91805CD61269BEA__CTOR_OFFSET))(this);
	}

	::System::Boolean F4151546E71CE08E(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 EDFCF7C5B478CC2F)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32))((::PBYTE)hIl2Cpp + A91805CD61269BEA_F4151546E71CE08E_OFFSET))(this, B57A48BA7F25F541, EDFCF7C5B478CC2F);
	}
};
