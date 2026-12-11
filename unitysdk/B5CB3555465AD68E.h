#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E46F1B4E2D4CDF8D.h"

class BBF2011B6F3F80AB;
namespace System { class Type; }

#define B5CB3555465AD68E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x145DE2F0)
#define B5CB3555465AD68E__CTOR_OFFSET UNITYSDK_OFFSET(0x145DE360)

inline static constexpr unsigned int B5CB3555465AD68E_TypeDefinitionIndex = 55265;

class B5CB3555465AD68E : public ::E46F1B4E2D4CDF8D
{
public:
	::System::Type* ECF6F262A4E58FD1; // 0x10

	::System::Void _ctor(::System::Type* E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + B5CB3555465AD68E__CTOR_OFFSET))(this, E3528DD04464D710);
	}

	::System::Int32 A7534EF53CEEEB06(::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::System::Int32(*)(::PVOID, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + B5CB3555465AD68E_A7534EF53CEEEB06_OFFSET))(this, F5DF2CCC7A82976F);
	}
};
