#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define FBB89BD8FF33CB93_A6E00B996D4C5029_OFFSET UNITYSDK_OFFSET(0x827D1F0)
#define FBB89BD8FF33CB93__CTOR_OFFSET UNITYSDK_OFFSET(0x827D200)

inline static constexpr unsigned int FBB89BD8FF33CB93_TypeDefinitionIndex = 28547;

class FBB89BD8FF33CB93 : public ::System::Attribute
{
public:
	::System::String* B120737310C031AB; // 0x10

	::System::Void _ctor(::System::String* EC54D43CD5A46809)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FBB89BD8FF33CB93__CTOR_OFFSET))(this, EC54D43CD5A46809);
	}

	::System::String* A6E00B996D4C5029()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBB89BD8FF33CB93_A6E00B996D4C5029_OFFSET))(this);
	}
};
