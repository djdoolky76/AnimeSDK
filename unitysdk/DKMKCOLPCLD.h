#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDLNJNNNKIL.h"

class EBDALDNAIOL;
class ECCDINHDBND;

#define DKMKCOLPCLD_HKFNEIOALAM_OFFSET UNITYSDK_OFFSET(0x19A1FDE0)
#define DKMKCOLPCLD__CTOR_OFFSET UNITYSDK_OFFSET(0x19A20050)

inline static constexpr unsigned int DKMKCOLPCLD_TypeDefinitionIndex = 86384;

class DKMKCOLPCLD : public ::LDLNJNNNKIL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKMKCOLPCLD__CTOR_OFFSET))(this);
	}

	::System::Void HKFNEIOALAM(::ECCDINHDBND* GFODMDCMIBL, ::EBDALDNAIOL* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::ECCDINHDBND*, ::EBDALDNAIOL*))((::PBYTE)hIl2Cpp + DKMKCOLPCLD_HKFNEIOALAM_OFFSET))(this, GFODMDCMIBL, JKPKOLGAMFD);
	}
};
