#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SeasonTipsReason.h"
#include "unitysdk/System/Object.h"

class E4BC1D3E0B9A74DC;

#define E4BC1D3E0B9A74DC_ED3E5657530B5CBD_A0D2EBC5DDB994E1_OFFSET UNITYSDK_OFFSET(0xA01E650)
#define E4BC1D3E0B9A74DC_ED3E5657530B5CBD__CTOR_OFFSET UNITYSDK_OFFSET(0xA019C10)

inline static constexpr unsigned int E4BC1D3E0B9A74DC_ED3E5657530B5CBD_TypeDefinitionIndex = 23700;

class E4BC1D3E0B9A74DC_ED3E5657530B5CBD : public ::System::Object
{
public:
	::E4BC1D3E0B9A74DC* BC616BB28EA26010; // 0x10
	::Proto::SeasonTipsReason ABF0A19B81CAB3C5; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_ED3E5657530B5CBD__CTOR_OFFSET))(this);
	}

	::System::Void A0D2EBC5DDB994E1(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_ED3E5657530B5CBD_A0D2EBC5DDB994E1_OFFSET))(this, E6305A864FEE47A4);
	}
};
