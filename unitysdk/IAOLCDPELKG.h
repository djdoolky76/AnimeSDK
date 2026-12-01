#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define IAOLCDPELKG_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x11666680)
#define IAOLCDPELKG__CTOR_OFFSET UNITYSDK_OFFSET(0x116667E0)

inline static constexpr unsigned int IAOLCDPELKG_TypeDefinitionIndex = 42378;

class IAOLCDPELKG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOLCDPELKG__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + IAOLCDPELKG_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
