#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define DEBGOGFPEMI__CTOR_OFFSET UNITYSDK_OFFSET(0x18F97DA0)

inline static constexpr unsigned int DEBGOGFPEMI_TypeDefinitionIndex = 84494;

class DEBGOGFPEMI : public ::System::Object
{
public:
	::System::String* NEMPIIMEJBA; // 0x10
	::System::String* EOHPMBMBEJF; // 0x18
	::System::String* JHDIBLCKDLC; // 0x20
	::System::String* EBAAFBBECGE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBGOGFPEMI__CTOR_OFFSET))(this);
	}
};
