#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIHEJENFEOH;

#define EENJDIEELHK_MCBKPBBGDAG_OFFSET UNITYSDK_OFFSET(0x207C1610)

inline static constexpr unsigned int EENJDIEELHK_TypeDefinitionIndex = 98368;

class EENJDIEELHK : public ::System::Object
{
public:
	static ::System::Boolean MCBKPBBGDAG(::AIHEJENFEOH* MEAFEOAPDPC)
	{
		return ((::System::Boolean(*)(::AIHEJENFEOH*))((::PBYTE)hIl2Cpp + EENJDIEELHK_MCBKPBBGDAG_OFFSET))(MEAFEOAPDPC);
	}
};
