#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define EE9ECFA9CC97211D__CTOR_OFFSET UNITYSDK_OFFSET(0xBCC3E80)

inline static constexpr unsigned int EE9ECFA9CC97211D_TypeDefinitionIndex = 10468;

class EE9ECFA9CC97211D : public ::System::Attribute
{
public:
	::System::Type* F9BBCAF9861FF094; // 0x10

	::System::Void _ctor(::System::Type* F1BC8A3784C7FA1B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + EE9ECFA9CC97211D__CTOR_OFFSET))(this, F1BC8A3784C7FA1B);
	}
};
