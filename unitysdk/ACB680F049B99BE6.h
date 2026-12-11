#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define ACB680F049B99BE6__CTOR_OFFSET UNITYSDK_OFFSET(0x6AD09D0)

inline static constexpr unsigned int ACB680F049B99BE6_TypeDefinitionIndex = 33295;

class ACB680F049B99BE6 : public ::System::Attribute
{
public:
	::System::String* AABB707A16112D7D; // 0x10

	::System::Void _ctor(::System::String* AABB707A16112D7D)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ACB680F049B99BE6__CTOR_OFFSET))(this, AABB707A16112D7D);
	}
};
