#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EF68D7F3F477B92C_FFECE739B157FEDB;
namespace UnityEngine { class PsoCollection; }

#define EF68D7F3F477B92C_B508E0AB3F197E44_EE2802DA53B865AD_OFFSET UNITYSDK_OFFSET(0x685E430)
#define EF68D7F3F477B92C_B508E0AB3F197E44__CTOR_OFFSET UNITYSDK_OFFSET(0x685E420)

inline static constexpr unsigned int EF68D7F3F477B92C_B508E0AB3F197E44_TypeDefinitionIndex = 31779;

class EF68D7F3F477B92C_B508E0AB3F197E44 : public ::System::Object
{
public:
	::EF68D7F3F477B92C_FFECE739B157FEDB* E9A0623BF57EBCD1; // 0x10
	::System::Boolean AFAC9338A31F03CF; // 0x18
	::System::Boolean F6CC9D0FD35D7C9E; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_B508E0AB3F197E44__CTOR_OFFSET))(this);
	}

	::System::Void EE2802DA53B865AD(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F97DAC604283E2A0, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::PsoCollection* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::PsoCollection*))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_B508E0AB3F197E44_EE2802DA53B865AD_OFFSET))(this, A558629AC86B2EC8, F97DAC604283E2A0, E60C781D5FF2FD9B, F01894C7D94557FD);
	}
};
