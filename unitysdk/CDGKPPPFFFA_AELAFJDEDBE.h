#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;

#define CDGKPPPFFFA_AELAFJDEDBE_OJFGKMINECJ_OFFSET UNITYSDK_OFFSET(0x18488DF0)
#define CDGKPPPFFFA_AELAFJDEDBE__CTOR_OFFSET UNITYSDK_OFFSET(0x18488DE0)

inline static constexpr unsigned int CDGKPPPFFFA_AELAFJDEDBE_TypeDefinitionIndex = 49008;

class CDGKPPPFFFA_AELAFJDEDBE : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Int32 AKCIJDJKBPC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AELAFJDEDBE__CTOR_OFFSET))(this);
	}

	::System::Void OJFGKMINECJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AELAFJDEDBE_OJFGKMINECJ_OFFSET))(this);
	}
};
