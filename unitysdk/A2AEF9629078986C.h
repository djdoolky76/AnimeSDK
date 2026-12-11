#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define A2AEF9629078986C__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17870)
#define A2AEF9629078986C__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17860)

inline static constexpr unsigned int A2AEF9629078986C_TypeDefinitionIndex = 59959;

class A2AEF9629078986C : public ::System::Attribute
{
public:
	::System::Boolean E773A019BAC40730; // 0x10
	::System::Boolean FB81203E4AF8F180; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2AEF9629078986C__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Boolean E2CE1CD8983B9100, ::System::Boolean EAADC813CD775330)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + A2AEF9629078986C__CTOR_1_OFFSET))(this, E2CE1CD8983B9100, EAADC813CD775330);
	}
};
