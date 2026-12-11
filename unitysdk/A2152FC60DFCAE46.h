#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define A2152FC60DFCAE46_E4340CDFF8CDE00F_OFFSET UNITYSDK_OFFSET(0xC8652A0)
#define A2152FC60DFCAE46__CTOR_OFFSET UNITYSDK_OFFSET(0xC865290)

inline static constexpr unsigned int A2152FC60DFCAE46_TypeDefinitionIndex = 14543;

class A2152FC60DFCAE46
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2152FC60DFCAE46__CTOR_OFFSET))(this);
	}

	::System::String* E4340CDFF8CDE00F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2152FC60DFCAE46_E4340CDFF8CDE00F_OFFSET))(this);
	}
};
