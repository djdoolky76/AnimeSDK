#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define PKHMMNOILPP_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1E172AE0)
#define PKHMMNOILPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E172CA0)

inline static constexpr unsigned int PKHMMNOILPP_TypeDefinitionIndex = 81066;

class PKHMMNOILPP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHMMNOILPP__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + PKHMMNOILPP_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
