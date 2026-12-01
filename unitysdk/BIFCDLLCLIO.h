#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define BIFCDLLCLIO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x18193B80)
#define BIFCDLLCLIO__CTOR_2_OFFSET UNITYSDK_OFFSET(0x18193C00)
#define BIFCDLLCLIO__CTOR_OFFSET UNITYSDK_OFFSET(0x18193B00)

inline static constexpr unsigned int BIFCDLLCLIO_TypeDefinitionIndex = 80902;

class BIFCDLLCLIO : public ::System::Exception
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIFCDLLCLIO__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BIFCDLLCLIO__CTOR_1_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void _ctor_2(::System::String* BCEPDKEODDN, ::System::Exception* ACMOGFGLMLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + BIFCDLLCLIO__CTOR_2_OFFSET))(this, BCEPDKEODDN, ACMOGFGLMLK);
	}
};
