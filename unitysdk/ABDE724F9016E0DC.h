#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ABDE724F9016E0DC__CTOR_OFFSET UNITYSDK_OFFSET(0xB63C680)

inline static constexpr unsigned int ABDE724F9016E0DC_TypeDefinitionIndex = 8291;

class ABDE724F9016E0DC : public ::System::Object
{
public:
	::System::String* A7B14FD3C57BAE9C; // 0x10
	::System::Int32 EB48DD4D90C90F11; // 0x18
	::System::Int32 B38CB50C0953C0CF; // 0x1C
	::System::Int32 E13BE6B6BFBF476A; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDE724F9016E0DC__CTOR_OFFSET))(this);
	}
};
