#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABBA60A23474E14D.h"
#include "unitysdk/WallDir.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define A3B49C05A0157632_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xAB81FC0)
#define A3B49C05A0157632_F4151546E71CE08E_OFFSET UNITYSDK_OFFSET(0xAB81EC0)
#define A3B49C05A0157632_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xAB81FB0)
#define A3B49C05A0157632__CTOR_OFFSET UNITYSDK_OFFSET(0xAB81EB0)

inline static constexpr unsigned int A3B49C05A0157632_TypeDefinitionIndex = 4331;

class A3B49C05A0157632 : public ::ABBA60A23474E14D
{
public:
	::WallDir A84445166E6F91CC; // 0x10

	::System::Void _ctor(::WallDir BCE7ABB9696C7107)
	{
		return ((::System::Void(*)(::PVOID, ::WallDir))((::PBYTE)hIl2Cpp + A3B49C05A0157632__CTOR_OFFSET))(this, BCE7ABB9696C7107);
	}

	::System::Boolean F4151546E71CE08E(::System::Collections::Generic::HashSet_1<::WallDir>* A51842BBAACF83A8)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::WallDir>*))((::PBYTE)hIl2Cpp + A3B49C05A0157632_F4151546E71CE08E_OFFSET))(this, A51842BBAACF83A8);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A3B49C05A0157632_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A3B49C05A0157632_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
