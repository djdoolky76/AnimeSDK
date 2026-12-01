#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GAMLJHDGFLB_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x18EE19D0)
#define GAMLJHDGFLB_KOKLKIILEGD_OFFSET UNITYSDK_OFFSET(0x18EE1990)
#define GAMLJHDGFLB_MAKPBGHKFMG_OFFSET UNITYSDK_OFFSET(0x18EE1940)
#define GAMLJHDGFLB__CTOR_OFFSET UNITYSDK_OFFSET(0x18EE1A10)

inline static constexpr unsigned int GAMLJHDGFLB_TypeDefinitionIndex = 70930;

class GAMLJHDGFLB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMLJHDGFLB__CTOR_OFFSET))(this);
	}

	::System::Void MAKPBGHKFMG(::System::Boolean AIGCGLNNINL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GAMLJHDGFLB_MAKPBGHKFMG_OFFSET))(this, AIGCGLNNINL);
	}

	::System::Void KOKLKIILEGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMLJHDGFLB_KOKLKIILEGD_OFFSET))(this);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMLJHDGFLB_FJBCGNBGHPD_OFFSET))(this);
	}
};
