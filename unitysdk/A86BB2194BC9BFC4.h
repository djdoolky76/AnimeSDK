#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define A86BB2194BC9BFC4_AAF4042440E887FE_OFFSET UNITYSDK_OFFSET(0x6CB88C0)
#define A86BB2194BC9BFC4_E17261D13F302028_OFFSET UNITYSDK_OFFSET(0x6CB88A0)
#define A86BB2194BC9BFC4_ED65A50A267F1064_OFFSET UNITYSDK_OFFSET(0x6CB88B0)
#define A86BB2194BC9BFC4_EDA6ECD0DD740CF1_OFFSET UNITYSDK_OFFSET(0x6CB8890)

inline static constexpr unsigned int A86BB2194BC9BFC4_TypeDefinitionIndex = 34174;

struct alignas(8) A86BB2194BC9BFC4
{
	::System::String* FCE2576BB5FBE972; // 0x10
	::System::String* AC3A61762F5B641D; // 0x18

	::System::String* EDA6ECD0DD740CF1()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A86BB2194BC9BFC4_EDA6ECD0DD740CF1_OFFSET))(this);
	}

	::System::String* E17261D13F302028()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A86BB2194BC9BFC4_E17261D13F302028_OFFSET))(this);
	}

	::System::Void ED65A50A267F1064(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A86BB2194BC9BFC4_ED65A50A267F1064_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void AAF4042440E887FE(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A86BB2194BC9BFC4_AAF4042440E887FE_OFFSET))(this, E195662459BB85EA);
	}
};
