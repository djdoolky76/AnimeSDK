#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AC246FDD57DB0E0A_EE93A485B9D4F8E9_OFFSET UNITYSDK_OFFSET(0xB1F8CB0)
#define AC246FDD57DB0E0A__CTOR_OFFSET UNITYSDK_OFFSET(0xB1F8CC0)

inline static constexpr unsigned int AC246FDD57DB0E0A_TypeDefinitionIndex = 6675;

class AC246FDD57DB0E0A : public ::System::Attribute
{
public:
	::System::String* E50BAF6717F8AB22; // 0x10

	::System::Void _ctor(::System::String* BBA57A1F07D4D913)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AC246FDD57DB0E0A__CTOR_OFFSET))(this, BBA57A1F07D4D913);
	}

	::System::String* EE93A485B9D4F8E9()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC246FDD57DB0E0A_EE93A485B9D4F8E9_OFFSET))(this);
	}
};
