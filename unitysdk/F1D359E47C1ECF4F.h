#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define F1D359E47C1ECF4F__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A5350)

inline static constexpr unsigned int F1D359E47C1ECF4F_TypeDefinitionIndex = 61173;

class F1D359E47C1ECF4F : public ::System::Attribute
{
public:
	::System::String* E2B90F633D445817; // 0x10

	::System::Void _ctor(::System::String* E2B90F633D445817)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F1D359E47C1ECF4F__CTOR_OFFSET))(this, E2B90F633D445817);
	}
};
