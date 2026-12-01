#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

namespace System { class String; }

#define INIBGFKEGGB__CTOR_OFFSET UNITYSDK_OFFSET(0x203CBCB0)

inline static constexpr unsigned int INIBGFKEGGB_TypeDefinitionIndex = 98284;

class INIBGFKEGGB : public ::LNDMHMPEIBC
{
public:
	::System::String* BNCDAHKLBBK; // 0x20
	::System::UInt32 HJCGMCBJIIM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INIBGFKEGGB__CTOR_OFFSET))(this);
	}
};
