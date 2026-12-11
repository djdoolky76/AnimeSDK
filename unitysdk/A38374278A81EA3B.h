#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDCAA598C16FCD39;

#define A38374278A81EA3B_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB0211D0)
#define A38374278A81EA3B_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB020E60)
#define A38374278A81EA3B_EEF511B993D1695A_OFFSET UNITYSDK_OFFSET(0xB021110)
#define A38374278A81EA3B__CTOR_OFFSET UNITYSDK_OFFSET(0xB020E50)

inline static constexpr unsigned int A38374278A81EA3B_TypeDefinitionIndex = 5941;

class A38374278A81EA3B : public ::System::Object
{
public:
	::FDCAA598C16FCD39* E702CC41CD471D76; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A38374278A81EA3B__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + A38374278A81EA3B_B629189BA2DF58E9_OFFSET))(this, E3FEC88589E9A39C);
	}

	::System::UInt64 EEF511B993D1695A()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + A38374278A81EA3B_EEF511B993D1695A_OFFSET))(this);
	}

	::Il2CppArray<::System::Byte>* A1348E229CCFC584()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A38374278A81EA3B_A1348E229CCFC584_OFFSET))(this);
	}
};
