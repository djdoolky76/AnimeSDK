#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define DPGGPEKGOFN_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x19A297B0)
#define DPGGPEKGOFN__CTOR_OFFSET UNITYSDK_OFFSET(0x19A29940)

inline static constexpr unsigned int DPGGPEKGOFN_TypeDefinitionIndex = 93663;

class DPGGPEKGOFN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGGPEKGOFN__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + DPGGPEKGOFN_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
