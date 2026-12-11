#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBFEFD84EED33E1_AD52832C626F0062_ACFCB8B897028B1A_OFFSET UNITYSDK_OFFSET(0xB2EDEB0)
#define AEBFEFD84EED33E1_AD52832C626F0062__CTOR_OFFSET UNITYSDK_OFFSET(0xB2ED5C0)

inline static constexpr unsigned int AEBFEFD84EED33E1_AD52832C626F0062_TypeDefinitionIndex = 7064;

class AEBFEFD84EED33E1_AD52832C626F0062 : public ::System::Object
{
public:
	::System::IntPtr B4605FB4B7F96942; // 0x10
	::System::UInt32 A0F93B2EE0640B04; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_AD52832C626F0062__CTOR_OFFSET))(this);
	}

	::System::Void ACFCB8B897028B1A(::System::Int32 AAADF3D760A2D89A, ::System::Boolean B43ACA30C7AD4716, ::System::String* E84F12018E8C73A2, ::System::String* BF2D9C596B514F72)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_AD52832C626F0062_ACFCB8B897028B1A_OFFSET))(this, AAADF3D760A2D89A, B43ACA30C7AD4716, E84F12018E8C73A2, BF2D9C596B514F72);
	}
};
