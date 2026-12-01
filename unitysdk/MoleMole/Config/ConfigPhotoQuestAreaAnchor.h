#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGDDNNELGJF.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KEDHFCOCDEL.h"

#define MOLEMOLE_CONFIG_CONFIGPHOTOQUESTAREAANCHOR_EGCKBGIJIKC_OFFSET UNITYSDK_OFFSET(0x8A1730)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPhotoQuestAreaAnchor_TypeDefinitionIndex = 82423;

	struct alignas(4) ConfigPhotoQuestAreaAnchor
	{
		::OGDDNNELGJF Type; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 MainCityNpcID; // 0x18
		::System::UInt32 GroupID; // 0x20
		::System::UInt32 MemberID; // 0x24

		::KEDHFCOCDEL EGCKBGIJIKC()
		{
			return ((::KEDHFCOCDEL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPHOTOQUESTAREAANCHOR_EGCKBGIJIKC_OFFSET))(this);
		}
	};
}
