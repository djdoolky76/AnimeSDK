#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define BABB16E22B4FD66B_B586C21144A75CA7_BF3444F1903B8202_OFFSET UNITYSDK_OFFSET(0xAA71BB0)
#define BABB16E22B4FD66B_B586C21144A75CA7__CTOR_OFFSET UNITYSDK_OFFSET(0xAA6FE90)

inline static constexpr unsigned int BABB16E22B4FD66B_B586C21144A75CA7_TypeDefinitionIndex = 3921;

class BABB16E22B4FD66B_B586C21144A75CA7 : public ::System::Object
{
public:
	::System::Action_2<::System::UInt32, ::System::Boolean>* BD03FD58C417D71E; // 0x10
	::System::UInt32 B6D29A0189112A97; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_B586C21144A75CA7__CTOR_OFFSET))(this);
	}

	::System::Void BF3444F1903B8202(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_B586C21144A75CA7_BF3444F1903B8202_OFFSET))(this, B43ACA30C7AD4716);
	}
};
