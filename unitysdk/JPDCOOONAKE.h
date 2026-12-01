#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define JPDCOOONAKE_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x158343A0)
#define JPDCOOONAKE__CTOR_OFFSET UNITYSDK_OFFSET(0x15834430)

inline static constexpr unsigned int JPDCOOONAKE_TypeDefinitionIndex = 61414;

class JPDCOOONAKE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPDCOOONAKE__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + JPDCOOONAKE_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
