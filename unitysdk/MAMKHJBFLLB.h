#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define MAMKHJBFLLB_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x13F6AE20)
#define MAMKHJBFLLB__CTOR_OFFSET UNITYSDK_OFFSET(0x13F6AF40)

inline static constexpr unsigned int MAMKHJBFLLB_TypeDefinitionIndex = 69909;

class MAMKHJBFLLB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMKHJBFLLB__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MAMKHJBFLLB_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
