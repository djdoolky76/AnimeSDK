#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define JPGJPPFCJOA_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x14AA97C0)
#define JPGJPPFCJOA__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA9970)

inline static constexpr unsigned int JPGJPPFCJOA_TypeDefinitionIndex = 94034;

class JPGJPPFCJOA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGJPPFCJOA__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + JPGJPPFCJOA_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
