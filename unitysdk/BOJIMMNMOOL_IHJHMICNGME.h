#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2;
namespace System { class Action; }

#define BOJIMMNMOOL_IHJHMICNGME_IMONABGBGGG_OFFSET UNITYSDK_OFFSET(0x17FF70B0)
#define BOJIMMNMOOL_IHJHMICNGME__CTOR_OFFSET UNITYSDK_OFFSET(0x17FF70A0)

inline static constexpr unsigned int BOJIMMNMOOL_IHJHMICNGME_TypeDefinitionIndex = 84986;

class BOJIMMNMOOL_IHJHMICNGME : public ::System::Object
{
public:
	::System::Action* KDIGOLHHNFB; // 0x10
	::MonoUITableScrollV2* OBCMCOJCKAF; // 0x18
	::System::Int32 BIOCAHKFBAA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJIMMNMOOL_IHJHMICNGME__CTOR_OFFSET))(this);
	}

	::System::Void IMONABGBGGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJIMMNMOOL_IHJHMICNGME_IMONABGBGGG_OFFSET))(this);
	}
};
