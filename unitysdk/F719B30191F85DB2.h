#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICGameplayEbpHostBase.h"

#define F719B30191F85DB2__CTOR_OFFSET UNITYSDK_OFFSET(0x8A0DB20)

inline static constexpr unsigned int F719B30191F85DB2_TypeDefinitionIndex = 20164;

class F719B30191F85DB2 : public ::miHoYo::HYG::Entities::EICGameplayEbpHostBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F719B30191F85DB2__CTOR_OFFSET))(this);
	}
};
