#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CDGKPPPFFFA_GCJMDFOFINK_LOHCLGOJEJL_OFFSET UNITYSDK_OFFSET(0x1679E2F0)
#define CDGKPPPFFFA_GCJMDFOFINK__CTOR_OFFSET UNITYSDK_OFFSET(0x1679E2E0)

inline static constexpr unsigned int CDGKPPPFFFA_GCJMDFOFINK_TypeDefinitionIndex = 48987;

class CDGKPPPFFFA_GCJMDFOFINK : public ::System::Object
{
public:
	::System::String* KJIMPDBEOHJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_GCJMDFOFINK__CTOR_OFFSET))(this);
	}

	::System::String* LOHCLGOJEJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_GCJMDFOFINK_LOHCLGOJEJL_OFFSET))(this);
	}
};
