#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HCMLGEPOOEH__CTOR_OFFSET UNITYSDK_OFFSET(0x13BBE8F0)

inline static constexpr unsigned int HCMLGEPOOEH_TypeDefinitionIndex = 41786;

class HCMLGEPOOEH : public ::System::Object
{
public:
	::System::String* NPEBDKCKMOI; // 0x10
	::System::String* NEMKIJAJPDC; // 0x18

	::System::Void _ctor(::System::String* NPEBDKCKMOI, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + HCMLGEPOOEH__CTOR_OFFSET))(this, NPEBDKCKMOI, NEMKIJAJPDC);
	}
};
