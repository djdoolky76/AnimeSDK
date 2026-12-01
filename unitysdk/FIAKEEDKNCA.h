#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define FIAKEEDKNCA__CTOR_OFFSET UNITYSDK_OFFSET(0x12D5B000)

inline static constexpr unsigned int FIAKEEDKNCA_TypeDefinitionIndex = 72529;

class FIAKEEDKNCA : public ::System::Attribute
{
public:
	::System::String* BPJCBHKLPBL; // 0x10

	::System::Void _ctor(::System::String* BPJCBHKLPBL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FIAKEEDKNCA__CTOR_OFFSET))(this, BPJCBHKLPBL);
	}
};
