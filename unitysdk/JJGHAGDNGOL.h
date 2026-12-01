#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"

#define JJGHAGDNGOL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0xFED14F0)
#define JJGHAGDNGOL__CTOR_OFFSET UNITYSDK_OFFSET(0xFED14E0)

inline static constexpr unsigned int JJGHAGDNGOL_TypeDefinitionIndex = 92896;

class JJGHAGDNGOL : public ::BOGHMNOJHMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGHAGDNGOL__CTOR_OFFSET))(this);
	}

	static ::JJGHAGDNGOL* GNKOMIEMKDG()
	{
		return ((::JJGHAGDNGOL*(*)())((::PBYTE)hIl2Cpp + JJGHAGDNGOL_GNKOMIEMKDG_OFFSET))();
	}
};
