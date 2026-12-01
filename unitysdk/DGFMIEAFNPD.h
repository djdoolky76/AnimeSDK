#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIFCDLLCLIO.h"

namespace System { class Exception; }
namespace System { class String; }

#define DGFMIEAFNPD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x17C0BB00)
#define DGFMIEAFNPD__CTOR_2_OFFSET UNITYSDK_OFFSET(0x17C0BB80)
#define DGFMIEAFNPD__CTOR_OFFSET UNITYSDK_OFFSET(0x17C0BA80)

inline static constexpr unsigned int DGFMIEAFNPD_TypeDefinitionIndex = 49911;

class DGFMIEAFNPD : public ::BIFCDLLCLIO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFMIEAFNPD__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DGFMIEAFNPD__CTOR_1_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void _ctor_2(::System::String* BCEPDKEODDN, ::System::Exception* ACMOGFGLMLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + DGFMIEAFNPD__CTOR_2_OFFSET))(this, BCEPDKEODDN, ACMOGFGLMLK);
	}
};
