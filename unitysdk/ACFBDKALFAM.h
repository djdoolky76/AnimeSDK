#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDLNJNNNKIL.h"

class EBDALDNAIOL;
class ECCDINHDBND;

#define ACFBDKALFAM_HKFNEIOALAM_OFFSET UNITYSDK_OFFSET(0x179A7A00)
#define ACFBDKALFAM__CTOR_OFFSET UNITYSDK_OFFSET(0x179A7AF0)

inline static constexpr unsigned int ACFBDKALFAM_TypeDefinitionIndex = 93681;

class ACFBDKALFAM : public ::LDLNJNNNKIL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACFBDKALFAM__CTOR_OFFSET))(this);
	}

	::System::Void HKFNEIOALAM(::ECCDINHDBND* GFODMDCMIBL, ::EBDALDNAIOL* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::ECCDINHDBND*, ::EBDALDNAIOL*))((::PBYTE)hIl2Cpp + ACFBDKALFAM_HKFNEIOALAM_OFFSET))(this, GFODMDCMIBL, JKPKOLGAMFD);
	}
};
