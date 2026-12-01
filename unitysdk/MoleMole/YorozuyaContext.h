#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLNNEIJCMLO.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_YOROZUYACONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x137A4180)

namespace MoleMole
{
	inline static constexpr unsigned int YorozuyaContext_TypeDefinitionIndex = 86894;

	class YorozuyaContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::LLNNEIJCMLO showActivityType; // 0x28
		::System::Boolean isAutoOpen; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 selectQuestID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_YOROZUYACONTEXT__CTOR_OFFSET))(this);
		}
	};
}
