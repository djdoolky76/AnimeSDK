#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHOPFJABFLL.h"
#include "unitysdk/System/Object.h"

class ANFFLLIFBKL;
class IHMJAAEBJAN;

#define ANFFLLIFBKL_OBPHLAFLHAD_LEPGILKOMEC_OFFSET UNITYSDK_OFFSET(0x15194310)
#define ANFFLLIFBKL_OBPHLAFLHAD__CTOR_OFFSET UNITYSDK_OFFSET(0x15194300)

inline static constexpr unsigned int ANFFLLIFBKL_OBPHLAFLHAD_TypeDefinitionIndex = 87829;

class ANFFLLIFBKL_OBPHLAFLHAD : public ::System::Object
{
public:
	::IHMJAAEBJAN* HJHEGMFHPCC; // 0x10
	::ANFFLLIFBKL* FNBOEMNMCMG; // 0x18
	::CHOPFJABFLL GCCAJHJKKJI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_OBPHLAFLHAD__CTOR_OFFSET))(this);
	}

	::System::Void LEPGILKOMEC(::System::Boolean BJCHAKHBEMI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_OBPHLAFLHAD_LEPGILKOMEC_OFFSET))(this, BJCHAKHBEMI);
	}
};
