#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define BA07B2F0711C4B19_ADFFF189E2BD3618_OFFSET UNITYSDK_OFFSET(0xAC9FE10)
#define BA07B2F0711C4B19_F1462FD20C0B06F6_OFFSET UNITYSDK_OFFSET(0xAC9FE00)
#define BA07B2F0711C4B19__CTOR_OFFSET UNITYSDK_OFFSET(0xAC9FE20)

inline static constexpr unsigned int BA07B2F0711C4B19_TypeDefinitionIndex = 4790;

class BA07B2F0711C4B19 : public ::System::Attribute
{
public:
	::System::String* F73B07608F613771; // 0x10

	::System::Void _ctor(::System::String* BB816F0D484744A9)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BA07B2F0711C4B19__CTOR_OFFSET))(this, BB816F0D484744A9);
	}

	::System::Void F1462FD20C0B06F6(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BA07B2F0711C4B19_F1462FD20C0B06F6_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* ADFFF189E2BD3618()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BA07B2F0711C4B19_ADFFF189E2BD3618_OFFSET))(this);
	}
};
