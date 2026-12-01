#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOAJBJHKLHC;

#define NGGBCKCGLLA_BDBFLGNNFNM_OFFSET UNITYSDK_OFFSET(0x12E251E0)
#define NGGBCKCGLLA_EGJMKPJKEEL_OFFSET UNITYSDK_OFFSET(0x12E251F0)
#define NGGBCKCGLLA__CTOR_OFFSET UNITYSDK_OFFSET(0x12E251D0)

inline static constexpr unsigned int NGGBCKCGLLA_TypeDefinitionIndex = 48188;

class NGGBCKCGLLA : public ::System::Object
{
public:
	::FOAJBJHKLHC* LOBICOGIGMN; // 0x10
	::System::Int32 DAABCIHMLKN; // 0x18

	::System::Void _ctor(::System::Int32 GNKFPHNMFBG, ::FOAJBJHKLHC* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FOAJBJHKLHC*))((::PBYTE)hIl2Cpp + NGGBCKCGLLA__CTOR_OFFSET))(this, GNKFPHNMFBG, KPABMAGOHMB);
	}

	::System::Int32 BDBFLGNNFNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGBCKCGLLA_BDBFLGNNFNM_OFFSET))(this);
	}

	::System::Void EGJMKPJKEEL(::System::Int32 ODIOJNMJPCJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGGBCKCGLLA_EGJMKPJKEEL_OFFSET))(this, ODIOJNMJPCJ);
	}
};
