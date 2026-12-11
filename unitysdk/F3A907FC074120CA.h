#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E46F1B4E2D4CDF8D.h"

class BBF2011B6F3F80AB;
namespace System { class Type; }

#define F3A907FC074120CA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x145B1CF0)
#define F3A907FC074120CA__CTOR_OFFSET UNITYSDK_OFFSET(0x145B1CE0)

inline static constexpr unsigned int F3A907FC074120CA_TypeDefinitionIndex = 55130;

class F3A907FC074120CA : public ::E46F1B4E2D4CDF8D
{
public:
	::System::Type* ECF6F262A4E58FD1; // 0x10

	::System::Void _ctor(::System::Type* E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + F3A907FC074120CA__CTOR_OFFSET))(this, E3528DD04464D710);
	}

	::System::Int32 A7534EF53CEEEB06(::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::System::Int32(*)(::PVOID, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + F3A907FC074120CA_A7534EF53CEEEB06_OFFSET))(this, F5DF2CCC7A82976F);
	}
};
