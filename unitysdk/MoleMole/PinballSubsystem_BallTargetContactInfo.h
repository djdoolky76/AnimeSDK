#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class HCGPJGBFIAC;

#define MOLEMOLE_PINBALLSUBSYSTEM_BALLTARGETCONTACTINFO_GET_ISBOUNCEDHIT_OFFSET UNITYSDK_OFFSET(0x7B0A40)
#define MOLEMOLE_PINBALLSUBSYSTEM_BALLTARGETCONTACTINFO_GET_ISDIRECTHIT_OFFSET UNITYSDK_OFFSET(0x7B0A30)
#define MOLEMOLE_PINBALLSUBSYSTEM_BALLTARGETCONTACTINFO_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x7B09D0)

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem_BallTargetContactInfo_TypeDefinitionIndex = 69698;

	struct alignas(8) PinballSubsystem_BallTargetContactInfo
	{
		::HCGPJGBFIAC* Ball; // 0x10
		::HCGPJGBFIAC* Target; // 0x18

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_BALLTARGETCONTACTINFO_GET_ISVALID_OFFSET))(this);
		}

		::System::Boolean get_IsDirectHit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_BALLTARGETCONTACTINFO_GET_ISDIRECTHIT_OFFSET))(this);
		}

		::System::Boolean get_IsBouncedHit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_BALLTARGETCONTACTINFO_GET_ISBOUNCEDHIT_OFFSET))(this);
		}
	};
}
