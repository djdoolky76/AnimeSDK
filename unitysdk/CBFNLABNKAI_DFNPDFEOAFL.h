#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BDOJMOKJBBK.h"

#define CBFNLABNKAI_DFNPDFEOAFL_LGPGNPBLKJG_OFFSET UNITYSDK_OFFSET(0x184868B0)
#define CBFNLABNKAI_DFNPDFEOAFL__CTOR_OFFSET UNITYSDK_OFFSET(0x184868A0)

inline static constexpr unsigned int CBFNLABNKAI_DFNPDFEOAFL_TypeDefinitionIndex = 83067;

class CBFNLABNKAI_DFNPDFEOAFL : public ::System::Object
{
public:
	::System::Int32 EODLKHMNCLM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFNLABNKAI_DFNPDFEOAFL__CTOR_OFFSET))(this);
	}

	::System::Boolean LGPGNPBLKJG(::BDOJMOKJBBK FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::BDOJMOKJBBK))((::PBYTE)hIl2Cpp + CBFNLABNKAI_DFNPDFEOAFL_LGPGNPBLKJG_OFFSET))(this, FMFNCMCILOL);
	}
};
