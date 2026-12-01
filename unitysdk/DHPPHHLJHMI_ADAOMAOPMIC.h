#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define DHPPHHLJHMI_ADAOMAOPMIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE6A6C0)

inline static constexpr unsigned int DHPPHHLJHMI_ADAOMAOPMIC_TypeDefinitionIndex = 96666;

class DHPPHHLJHMI_ADAOMAOPMIC : public ::System::Object
{
public:
	::System::String* DNHOLAPMAJD; // 0x10
	::System::String* HBECBIHICJP; // 0x18
	::System::String* GHOKNLCDGIE; // 0x20
	::System::Boolean IEKEHPOKFBF; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 BPHBIIOEJHM; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPPHHLJHMI_ADAOMAOPMIC__CTOR_OFFSET))(this);
	}
};
