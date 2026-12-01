#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HLGFFAGCDLM_CDGGJECINPB.h"

#define BOJIMMNMOOL_CLHBLNEEMLE_OFGHHEPMCLK_OFFSET UNITYSDK_OFFSET(0x1B572EF0)
#define BOJIMMNMOOL_CLHBLNEEMLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B572EE0)

inline static constexpr unsigned int BOJIMMNMOOL_CLHBLNEEMLE_TypeDefinitionIndex = 84984;

class BOJIMMNMOOL_CLHBLNEEMLE : public ::System::Object
{
public:
	::System::Int32 MNJGKKGPKNO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJIMMNMOOL_CLHBLNEEMLE__CTOR_OFFSET))(this);
	}

	::System::Boolean OFGHHEPMCLK(::HLGFFAGCDLM_CDGGJECINPB ENOMFDKJKAO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HLGFFAGCDLM_CDGGJECINPB))((::PBYTE)hIl2Cpp + BOJIMMNMOOL_CLHBLNEEMLE_OFGHHEPMCLK_OFFSET))(this, ENOMFDKJKAO);
	}
};
