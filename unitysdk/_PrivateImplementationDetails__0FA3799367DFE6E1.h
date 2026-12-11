#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define _PRIVATEIMPLEMENTATIONDETAILS__0FA3799367DFE6E1_COMPUTESTRINGHASH_OFFSET UNITYSDK_OFFSET(0x13CBDCD0)

inline static constexpr unsigned int _PrivateImplementationDetails__0FA3799367DFE6E1_TypeDefinitionIndex = 60806;

class _PrivateImplementationDetails__0FA3799367DFE6E1 : public ::System::Object
{
public:
	static ::System::UInt32 ComputeStringHash(::System::String* F26414C46C419C55)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + _PRIVATEIMPLEMENTATIONDETAILS__0FA3799367DFE6E1_COMPUTESTRINGHASH_OFFSET))(F26414C46C419C55);
	}
};
