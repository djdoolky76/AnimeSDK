#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define B44A4DA59DDFF91F__CTOR_OFFSET UNITYSDK_OFFSET(0x7E1B830)

inline static constexpr unsigned int B44A4DA59DDFF91F_TypeDefinitionIndex = 39428;

class B44A4DA59DDFF91F : public ::System::Attribute
{
public:
	::System::String* FE25F91B8C8E97FF; // 0x10

	::System::Void _ctor(::System::String* FE25F91B8C8E97FF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B44A4DA59DDFF91F__CTOR_OFFSET))(this, FE25F91B8C8E97FF);
	}
};
