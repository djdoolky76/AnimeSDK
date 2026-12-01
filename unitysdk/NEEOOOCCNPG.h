#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMLIAOFOAOP.h"
#include "unitysdk/System/Object.h"

class HDEAMIGCFOC;

#define NEEOOOCCNPG__CTOR_OFFSET UNITYSDK_OFFSET(0x14FE0F90)

inline static constexpr unsigned int NEEOOOCCNPG_TypeDefinitionIndex = 50008;

class NEEOOOCCNPG : public ::System::Object
{
public:
	::LMLIAOFOAOP ODKCEGGLDIP; // 0x10
	::HDEAMIGCFOC* OGKLOGEONGL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEOOOCCNPG__CTOR_OFFSET))(this);
	}
};
