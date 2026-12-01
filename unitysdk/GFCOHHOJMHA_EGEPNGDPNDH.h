#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DJMBNAPEJAL;
class GFCOHHOJMHA_FKIKLICMEFD;

#define GFCOHHOJMHA_EGEPNGDPNDH_NDBEKFDLAKA_OFFSET UNITYSDK_OFFSET(0x1989D410)
#define GFCOHHOJMHA_EGEPNGDPNDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1989D400)

inline static constexpr unsigned int GFCOHHOJMHA_EGEPNGDPNDH_TypeDefinitionIndex = 62189;

class GFCOHHOJMHA_EGEPNGDPNDH : public ::System::Object
{
public:
	::GFCOHHOJMHA_FKIKLICMEFD* BAOFJNDGGCL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_EGEPNGDPNDH__CTOR_OFFSET))(this);
	}

	::System::Boolean NDBEKFDLAKA(::DJMBNAPEJAL* AENKGJDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::DJMBNAPEJAL*))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_EGEPNGDPNDH_NDBEKFDLAKA_OFFSET))(this, AENKGJDGGCL);
	}
};
