#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define B644ECA00B66C5F1_A7B36919761383B6_OFFSET UNITYSDK_OFFSET(0x13D17D90)
#define B644ECA00B66C5F1_A955070B583B6567_OFFSET UNITYSDK_OFFSET(0x13D17DB0)
#define B644ECA00B66C5F1__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17DC0)
#define B644ECA00B66C5F1__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17DA0)

inline static constexpr unsigned int B644ECA00B66C5F1_TypeDefinitionIndex = 59985;

class B644ECA00B66C5F1 : public ::System::Attribute
{
public:
	::System::String* B7234F51A3A987D7; // 0x10
	::System::String* B3E4C14D7558FFCC; // 0x18
	::System::String* BE656478E5855C02; // 0x20
	::System::Int32 BFBFB7236A143AA4; // 0x28
	::System::Boolean E0F4C7909321D836; // 0x2C
	::System::Boolean E52D5C5FFF1A0609; // 0x2D
	::System::Boolean ABA957B6F8A76732; // 0x2E
	::System::Boolean F2749F08DB2F9125; // 0x2F
	::System::Boolean B63FF822628A1577; // 0x30
	::System::Boolean AA02DC1968AF5834; // 0x31
	::System::Boolean AAE7E7B5C2387C3F; // 0x32
	::System::Boolean F94DBA35024A67A9; // 0x33
	::System::Boolean A7EF624FDEB1E317; // 0x34
	::System::Byte _padding0[0x3];
	::System::Int32 EFB6EF4FB1B398D9; // 0x38
	::System::Boolean B62C6E5F3FB59E02; // 0x3C
	::System::Boolean EC5B1F34A6FEEC56; // 0x3D
	::System::Boolean E842325D73820B1D; // 0x3E
	::System::Boolean FEAFB21DC70FEE8E; // 0x3F
	::System::Int32 F72AA62890281A65; // 0x40

	::System::Void _ctor(::System::String* AEDA00EF0E672ED3)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B644ECA00B66C5F1__CTOR_OFFSET))(this, AEDA00EF0E672ED3);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B644ECA00B66C5F1__CTOR_1_OFFSET))(this);
	}

	::System::Void A7B36919761383B6(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B644ECA00B66C5F1_A7B36919761383B6_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* A955070B583B6567()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B644ECA00B66C5F1_A955070B583B6567_OFFSET))(this);
	}
};
