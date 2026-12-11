#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define A9B562DC41DCE60B_EE93A485B9D4F8E9_OFFSET UNITYSDK_OFFSET(0xA3E0A10)
#define A9B562DC41DCE60B__CTOR_OFFSET UNITYSDK_OFFSET(0xA3E0A00)

inline static constexpr unsigned int A9B562DC41DCE60B_TypeDefinitionIndex = 24792;

class A9B562DC41DCE60B : public ::System::Attribute
{
public:
	::System::String* E50BAF6717F8AB22; // 0x10

	::System::Void _ctor(::System::String* BBA57A1F07D4D913)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A9B562DC41DCE60B__CTOR_OFFSET))(this, BBA57A1F07D4D913);
	}

	::System::String* EE93A485B9D4F8E9()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A9B562DC41DCE60B_EE93A485B9D4F8E9_OFFSET))(this);
	}
};
