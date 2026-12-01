#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define APOFFPPNPPA_EGCENANLEGC_OFFSET UNITYSDK_OFFSET(0x13A9C020)
#define APOFFPPNPPA_GGFIOLAMDHI_OFFSET UNITYSDK_OFFSET(0x13A9C110)
#define APOFFPPNPPA_GOLOFKKLMFD_OFFSET UNITYSDK_OFFSET(0x13A9C280)
#define APOFFPPNPPA__CTOR_OFFSET UNITYSDK_OFFSET(0x13A9C010)

inline static constexpr unsigned int APOFFPPNPPA_TypeDefinitionIndex = 45952;

class APOFFPPNPPA : public ::System::Object
{
public:
	// static const ::System::Int32 DDCOCCFOONC = 0x2; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APOFFPPNPPA__CTOR_OFFSET))(this);
	}

	static ::System::Boolean EGCENANLEGC(::System::Int32 NPEBDKCKMOI, ::System::String*& HELNPEIGCPP)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + APOFFPPNPPA_EGCENANLEGC_OFFSET))(NPEBDKCKMOI, HELNPEIGCPP);
	}

	static ::System::String* GGFIOLAMDHI(::System::String* HELNPEIGCPP)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + APOFFPPNPPA_GGFIOLAMDHI_OFFSET))(HELNPEIGCPP);
	}

	static ::System::String* GOLOFKKLMFD(::System::String* HELNPEIGCPP)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + APOFFPPNPPA_GOLOFKKLMFD_OFFSET))(HELNPEIGCPP);
	}
};
