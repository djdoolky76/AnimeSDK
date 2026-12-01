#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define KJKBKBODCHF_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1B8519F0)
#define KJKBKBODCHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B851A80)

inline static constexpr unsigned int KJKBKBODCHF_TypeDefinitionIndex = 83216;

class KJKBKBODCHF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKBKBODCHF__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + KJKBKBODCHF_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
