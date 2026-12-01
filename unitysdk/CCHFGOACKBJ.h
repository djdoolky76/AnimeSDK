#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define CCHFGOACKBJ_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1679D890)
#define CCHFGOACKBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1679D920)

inline static constexpr unsigned int CCHFGOACKBJ_TypeDefinitionIndex = 69253;

class CCHFGOACKBJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHFGOACKBJ__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + CCHFGOACKBJ_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
