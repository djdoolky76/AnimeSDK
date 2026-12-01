#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LAPAMLKEGAP_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x1A706790)
#define LAPAMLKEGAP_KOKLKIILEGD_OFFSET UNITYSDK_OFFSET(0x1A706750)
#define LAPAMLKEGAP_MAKPBGHKFMG_OFFSET UNITYSDK_OFFSET(0x1A706700)
#define LAPAMLKEGAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7067D0)

inline static constexpr unsigned int LAPAMLKEGAP_TypeDefinitionIndex = 52377;

class LAPAMLKEGAP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPAMLKEGAP__CTOR_OFFSET))(this);
	}

	::System::Void MAKPBGHKFMG(::System::Boolean AIGCGLNNINL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LAPAMLKEGAP_MAKPBGHKFMG_OFFSET))(this, AIGCGLNNINL);
	}

	::System::Void KOKLKIILEGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPAMLKEGAP_KOKLKIILEGD_OFFSET))(this);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPAMLKEGAP_FJBCGNBGHPD_OFFSET))(this);
	}
};
