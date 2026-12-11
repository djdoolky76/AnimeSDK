#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BAB11DA6E480F230__CTOR_OFFSET UNITYSDK_OFFSET(0xAA3F7B0)

inline static constexpr unsigned int BAB11DA6E480F230_TypeDefinitionIndex = 3812;

class BAB11DA6E480F230 : public ::System::Object
{
public:
	::System::Object* E6305A864FEE47A4; // 0x10
	::System::String* F3750C4E81B54C2E; // 0x18
	::System::Int64 A14D1E0BA1F444AA; // 0x20

	::System::Void _ctor(::System::Object* F6B59427CB88A5CB, ::System::Int64 E593720934ACDA9A, ::System::String* F26414C46C419C55)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int64, ::System::String*))((::PBYTE)hIl2Cpp + BAB11DA6E480F230__CTOR_OFFSET))(this, F6B59427CB88A5CB, E593720934ACDA9A, F26414C46C419C55);
	}
};
