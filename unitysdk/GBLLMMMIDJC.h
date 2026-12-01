#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GBLLMMMIDJC_LCGBMLAANHK_OFFSET UNITYSDK_OFFSET(0x1BFEEF10)
#define GBLLMMMIDJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFEEF50)

inline static constexpr unsigned int GBLLMMMIDJC_TypeDefinitionIndex = 73318;

class GBLLMMMIDJC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLLMMMIDJC__CTOR_OFFSET))(this);
	}

	::System::Void LCGBMLAANHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLLMMMIDJC_LCGBMLAANHK_OFFSET))(this);
	}
};
