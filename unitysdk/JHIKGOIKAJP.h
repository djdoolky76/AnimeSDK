#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define JHIKGOIKAJP_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x148751A0)
#define JHIKGOIKAJP__CTOR_OFFSET UNITYSDK_OFFSET(0x148753E0)

inline static constexpr unsigned int JHIKGOIKAJP_TypeDefinitionIndex = 65696;

class JHIKGOIKAJP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIKGOIKAJP__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + JHIKGOIKAJP_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
