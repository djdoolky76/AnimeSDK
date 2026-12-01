#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define HLDEEFGKBCK_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x18B13090)
#define HLDEEFGKBCK__CTOR_OFFSET UNITYSDK_OFFSET(0x18B13140)

inline static constexpr unsigned int HLDEEFGKBCK_TypeDefinitionIndex = 86652;

class HLDEEFGKBCK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDEEFGKBCK__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + HLDEEFGKBCK_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
