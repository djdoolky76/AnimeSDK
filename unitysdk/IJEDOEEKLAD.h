#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define IJEDOEEKLAD_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x11690850)
#define IJEDOEEKLAD__CTOR_OFFSET UNITYSDK_OFFSET(0x11690910)

inline static constexpr unsigned int IJEDOEEKLAD_TypeDefinitionIndex = 66229;

class IJEDOEEKLAD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEDOEEKLAD__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + IJEDOEEKLAD_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
