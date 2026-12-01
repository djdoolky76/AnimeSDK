#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NHAIGPEKJAN__CTOR_OFFSET UNITYSDK_OFFSET(0x140E0990)

inline static constexpr unsigned int NHAIGPEKJAN_TypeDefinitionIndex = 84643;

class NHAIGPEKJAN : public ::System::Object
{
public:
	::System::String* AOFIMBMBGIN; // 0x10
	::System::String* NGPODGLHJCJ; // 0x18
	::System::String* MBDIGPKGCAE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHAIGPEKJAN__CTOR_OFFSET))(this);
	}
};
