#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define B41DC61A3FAD76AB__CTOR_OFFSET UNITYSDK_OFFSET(0xC632CA0)

inline static constexpr unsigned int B41DC61A3FAD76AB_TypeDefinitionIndex = 13559;

class B41DC61A3FAD76AB : public ::System::Object
{
public:
	::System::String* BC2772C6F4507DEE; // 0x10
	::System::String* EF268788E99EC80E; // 0x18
	::System::Int64 F58A04655C4FF41B; // 0x20

	::System::Void _ctor(::System::String* BC2772C6F4507DEE, ::System::Int64 F58A04655C4FF41B, ::System::String* EF268788E99EC80E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64, ::System::String*))((::PBYTE)hIl2Cpp + B41DC61A3FAD76AB__CTOR_OFFSET))(this, BC2772C6F4507DEE, F58A04655C4FF41B, EF268788E99EC80E);
	}
};
