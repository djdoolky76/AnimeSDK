#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define A757DE5E79A30FE4_A26CFFA795D7C5EB_OFFSET UNITYSDK_OFFSET(0x9C4D760)
#define A757DE5E79A30FE4_EB351A18051468EC_OFFSET UNITYSDK_OFFSET(0x9C4D690)
#define A757DE5E79A30FE4__CTOR_OFFSET UNITYSDK_OFFSET(0x9C4D830)

inline static constexpr unsigned int A757DE5E79A30FE4_TypeDefinitionIndex = 22578;

class A757DE5E79A30FE4 : public ::System::Object
{
public:
	::System::String* A2844BA7B3ADC246; // 0x10
	::System::Int32 AC702E6B44CE8A04; // 0x18
	::System::Int32 FAE6F37433BE65D6; // 0x1C
	::System::Int32 A49D34EC4D431153; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A757DE5E79A30FE4__CTOR_OFFSET))(this);
	}

	::System::Boolean EB351A18051468EC(::System::Single E593720934ACDA9A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A757DE5E79A30FE4_EB351A18051468EC_OFFSET))(this, E593720934ACDA9A);
	}

	::System::Boolean A26CFFA795D7C5EB(::System::Single E593720934ACDA9A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A757DE5E79A30FE4_A26CFFA795D7C5EB_OFFSET))(this, E593720934ACDA9A);
	}
};
