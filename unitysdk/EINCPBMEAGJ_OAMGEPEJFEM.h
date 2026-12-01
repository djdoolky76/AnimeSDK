#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJCPMJKKJEC;
class OMOKMCAMGFE;

#define EINCPBMEAGJ_OAMGEPEJFEM_DPLAOBIEKNB_OFFSET UNITYSDK_OFFSET(0x1718B0E0)
#define EINCPBMEAGJ_OAMGEPEJFEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1718B0D0)

inline static constexpr unsigned int EINCPBMEAGJ_OAMGEPEJFEM_TypeDefinitionIndex = 45033;

class EINCPBMEAGJ_OAMGEPEJFEM : public ::System::Object
{
public:
	::GJCPMJKKJEC* GEPNEBHICIJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINCPBMEAGJ_OAMGEPEJFEM__CTOR_OFFSET))(this);
	}

	::System::Boolean DPLAOBIEKNB(::OMOKMCAMGFE* EHFMEBFEKIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMOKMCAMGFE*))((::PBYTE)hIl2Cpp + EINCPBMEAGJ_OAMGEPEJFEM_DPLAOBIEKNB_OFFSET))(this, EHFMEBFEKIL);
	}
};
