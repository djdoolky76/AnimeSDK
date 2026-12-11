#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SR_6A64B5755F7E33F0_FORMAT_OFFSET UNITYSDK_OFFSET(0x147DD2B0)

inline static constexpr unsigned int SR_6A64B5755F7E33F0_TypeDefinitionIndex = 60707;

class SR_6A64B5755F7E33F0 : public ::System::Object
{
public:
	static ::System::String* Format(::System::String* EA4516630DF2A736, ::System::Object* F21A17B177942AF7)
	{
		return ((::System::String*(*)(::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SR_6A64B5755F7E33F0_FORMAT_OFFSET))(EA4516630DF2A736, F21A17B177942AF7);
	}
};
