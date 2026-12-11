#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define _PRIVATEIMPLEMENTATIONDETAILS__5A6643D2BB6A3277_COMPUTESTRINGHASH_OFFSET UNITYSDK_OFFSET(0x150BF7F0)

inline static constexpr unsigned int _PrivateImplementationDetails__5A6643D2BB6A3277_TypeDefinitionIndex = 59744;

class _PrivateImplementationDetails__5A6643D2BB6A3277 : public ::System::Object
{
public:
	static ::System::UInt32 ComputeStringHash(::System::String* F26414C46C419C55)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + _PRIVATEIMPLEMENTATIONDETAILS__5A6643D2BB6A3277_COMPUTESTRINGHASH_OFFSET))(F26414C46C419C55);
	}
};
