#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define IAEHCBLFCBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCDA6F0)

inline static constexpr unsigned int IAEHCBLFCBG_TypeDefinitionIndex = 98258;

class IAEHCBLFCBG : public ::System::Attribute
{
public:
	::System::String* GAOKKAEKNOE; // 0x10

	::System::Void _ctor(::System::String* GAOKKAEKNOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IAEHCBLFCBG__CTOR_OFFSET))(this, GAOKKAEKNOE);
	}
};
