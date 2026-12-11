#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class A693647164FF96CE;
class AE402ECAE2C0F1BC;
class BCDEE16776271263;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCDEE16776271263_FF3AC64EEE784569_B7686DAD806AD253_OFFSET UNITYSDK_OFFSET(0xAD15180)
#define BCDEE16776271263_FF3AC64EEE784569__CTOR_OFFSET UNITYSDK_OFFSET(0xAD13520)

inline static constexpr unsigned int BCDEE16776271263_FF3AC64EEE784569_TypeDefinitionIndex = 4962;

class BCDEE16776271263_FF3AC64EEE784569 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::AE402ECAE2C0F1BC*, ::System::Int32>>* E488B94973E10DBD; // 0x10
	::BCDEE16776271263* BC616BB28EA26010; // 0x18
	::A693647164FF96CE* AC49E9A319B7BCFB; // 0x20
	::System::Int32 AFCA91B537F726B8; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_FF3AC64EEE784569__CTOR_OFFSET))(this);
	}

	::System::Void B7686DAD806AD253()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_FF3AC64EEE784569_B7686DAD806AD253_OFFSET))(this);
	}
};
