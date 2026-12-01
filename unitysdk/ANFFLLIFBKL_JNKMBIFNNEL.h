#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKAIBJAKBOJ;

#define ANFFLLIFBKL_JNKMBIFNNEL_GHEAMKMFJDM_OFFSET UNITYSDK_OFFSET(0x14C4C8F0)
#define ANFFLLIFBKL_JNKMBIFNNEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C4C8E0)

inline static constexpr unsigned int ANFFLLIFBKL_JNKMBIFNNEL_TypeDefinitionIndex = 87835;

class ANFFLLIFBKL_JNKMBIFNNEL : public ::System::Object
{
public:
	::AKAIBJAKBOJ* JOEPOGGFFLG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_JNKMBIFNNEL__CTOR_OFFSET))(this);
	}

	::System::Void GHEAMKMFJDM(::System::Boolean KKIFICLPEMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_JNKMBIFNNEL_GHEAMKMFJDM_OFFSET))(this, KKIFICLPEMG);
	}
};
