#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define F59BB1A00BC7169D__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6F250)

inline static constexpr unsigned int F59BB1A00BC7169D_TypeDefinitionIndex = 21586;

class F59BB1A00BC7169D : public ::System::Object
{
public:
	::System::String* A425CDA8E22D8B91; // 0x10
	::System::Int32 F41F14E9A76ED938; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F59BB1A00BC7169D__CTOR_OFFSET))(this);
	}
};
