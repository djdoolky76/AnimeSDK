#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEB653A67E3828E3_A328A37A6B4AE59B_OFFSET UNITYSDK_OFFSET(0xC6F4A30)
#define AEB653A67E3828E3_FE33397659633722_OFFSET UNITYSDK_OFFSET(0xC6F4B80)

inline static constexpr unsigned int AEB653A67E3828E3_TypeDefinitionIndex = 13894;

class AEB653A67E3828E3 : public ::System::Object
{
public:
	// static const ::System::String* BFC15C156C043155; // 0x0
	// static const ::System::String* E7C3E68F5D7A1E4B; // 0x0

	static ::System::Boolean A328A37A6B4AE59B(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AEB653A67E3828E3_A328A37A6B4AE59B_OFFSET))(A798D77589A1327C);
	}

	static ::System::String* FE33397659633722(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AEB653A67E3828E3_FE33397659633722_OFFSET))(A798D77589A1327C);
	}
};
