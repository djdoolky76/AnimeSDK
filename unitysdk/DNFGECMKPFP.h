#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define DNFGECMKPFP_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x16D21CF0)
#define DNFGECMKPFP__CTOR_OFFSET UNITYSDK_OFFSET(0x16D21D70)

inline static constexpr unsigned int DNFGECMKPFP_TypeDefinitionIndex = 94798;

class DNFGECMKPFP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFGECMKPFP__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + DNFGECMKPFP_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
