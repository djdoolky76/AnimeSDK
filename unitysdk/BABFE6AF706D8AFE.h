#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define BABFE6AF706D8AFE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5B8E70)

inline static constexpr unsigned int BABFE6AF706D8AFE_TypeDefinitionIndex = 13336;

class BABFE6AF706D8AFE : public ::System::Attribute
{
public:
	::System::String* BB816F0D484744A9; // 0x10
	::System::Boolean B63A7EECE6304994; // 0x18

	::System::Void _ctor(::System::String* BB816F0D484744A9, ::System::Boolean B63A7EECE6304994)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + BABFE6AF706D8AFE__CTOR_OFFSET))(this, BB816F0D484744A9, B63A7EECE6304994);
	}
};
