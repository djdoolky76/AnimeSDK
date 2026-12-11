#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Observable/ObsErrorKind.h"

namespace System { class String; }

#define B7DE0EF37D2379CD_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x13CCAAB0)
#define B7DE0EF37D2379CD__CTOR_OFFSET UNITYSDK_OFFSET(0x13CCA2A0)

inline static constexpr unsigned int B7DE0EF37D2379CD_TypeDefinitionIndex = 60812;

class B7DE0EF37D2379CD : public ::System::Object
{
public:
	::System::String* A8EFAED43BCB3522; // 0x10
	::System::String* F68AD88461CE5EA8; // 0x18
	::miHoYo::HYG::Observable::ObsErrorKind AC40A4EEFE9F9793; // 0x20
	::System::Int32 A42D4B46714A5FEE; // 0x24
	::System::Int32 B4ABDA947C5BFBE8; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7DE0EF37D2379CD__CTOR_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B7DE0EF37D2379CD_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
