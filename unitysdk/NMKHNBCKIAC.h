#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define NMKHNBCKIAC_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x137E9B30)
#define NMKHNBCKIAC__CTOR_OFFSET UNITYSDK_OFFSET(0x137E9C70)

inline static constexpr unsigned int NMKHNBCKIAC_TypeDefinitionIndex = 64001;

class NMKHNBCKIAC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKHNBCKIAC__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + NMKHNBCKIAC_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
