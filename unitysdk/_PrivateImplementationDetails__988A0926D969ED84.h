#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define _PRIVATEIMPLEMENTATIONDETAILS__988A0926D969ED84_COMPUTESTRINGHASH_OFFSET UNITYSDK_OFFSET(0x17AC55C0)

inline static constexpr unsigned int _PrivateImplementationDetails__988A0926D969ED84_TypeDefinitionIndex = 14418;

class _PrivateImplementationDetails__988A0926D969ED84 : public ::System::Object
{
public:
	static ::System::UInt32 ComputeStringHash(::System::String* s)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + _PRIVATEIMPLEMENTATIONDETAILS__988A0926D969ED84_COMPUTESTRINGHASH_OFFSET))(s);
	}
};
