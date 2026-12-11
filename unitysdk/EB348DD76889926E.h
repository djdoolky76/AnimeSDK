#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define EB348DD76889926E_B571AD41ECF86D4F_OFFSET UNITYSDK_OFFSET(0xBD731C0)
#define EB348DD76889926E_BB983AB6AAC0CCD0_OFFSET UNITYSDK_OFFSET(0xBD731B0)
#define EB348DD76889926E__CTOR_OFFSET UNITYSDK_OFFSET(0xBD731D0)

inline static constexpr unsigned int EB348DD76889926E_TypeDefinitionIndex = 10681;

class EB348DD76889926E : public ::System::Attribute
{
public:
	::System::String* A943A1D008E2FCE5; // 0x10

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EB348DD76889926E__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::Void BB983AB6AAC0CCD0(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EB348DD76889926E_BB983AB6AAC0CCD0_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* B571AD41ECF86D4F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EB348DD76889926E_B571AD41ECF86D4F_OFFSET))(this);
	}
};
