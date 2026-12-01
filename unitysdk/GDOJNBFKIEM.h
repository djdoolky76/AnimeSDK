#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEBPDNCKGFL.h"
#include "unitysdk/RootMotion/Axis.h"
#include "unitysdk/System/Object.h"

#define GDOJNBFKIEM_MPJGHFLDFBH_OFFSET UNITYSDK_OFFSET(0x1C626C90)

inline static constexpr unsigned int GDOJNBFKIEM_TypeDefinitionIndex = 59623;

class GDOJNBFKIEM : public ::System::Object
{
public:
	static ::RootMotion::Axis MPJGHFLDFBH(::JEBPDNCKGFL DFAGPDKEHCL)
	{
		return ((::RootMotion::Axis(*)(::JEBPDNCKGFL))((::PBYTE)hIl2Cpp + GDOJNBFKIEM_MPJGHFLDFBH_OFFSET))(DFAGPDKEHCL);
	}
};
