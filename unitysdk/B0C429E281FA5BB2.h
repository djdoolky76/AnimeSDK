#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define B0C429E281FA5BB2_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB12D150)
#define B0C429E281FA5BB2_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB12D560)

inline static constexpr unsigned int B0C429E281FA5BB2_TypeDefinitionIndex = 6429;

struct alignas(8) B0C429E281FA5BB2
{
	::System::Single AFD5C6E23FE127FA; // 0x10
	::System::Boolean EABAEB61F4E8166B; // 0x14
	::System::Byte _padding0[0x3];
	::System::Single EFF1A49B2A0B062F; // 0x18
	::System::Boolean B0C9E2E0399E89FD; // 0x1C
	::System::Byte _padding1[0x3];
	::System::Single B2FA2A8D8BA6CCE4; // 0x20
	::System::Boolean B35F1DC416D1F148; // 0x24
	::System::Byte _padding2[0x3];
	::System::Single E79DE4D13BA0C0E0; // 0x28
	::System::Byte _padding3[0x4];
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x30

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C429E281FA5BB2_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C429E281FA5BB2_F50FA0F78711FA2F_OFFSET))(this);
	}
};
