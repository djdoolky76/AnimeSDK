#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBAFCABMKHN;

#define PBAFCABMKHN_KDCOAOAPIFI_NMCDKCKEPHB_OFFSET UNITYSDK_OFFSET(0x14D5DA40)
#define PBAFCABMKHN_KDCOAOAPIFI__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5DA30)

inline static constexpr unsigned int PBAFCABMKHN_KDCOAOAPIFI_TypeDefinitionIndex = 52459;

class PBAFCABMKHN_KDCOAOAPIFI : public ::System::Object
{
public:
	::PBAFCABMKHN* FNBOEMNMCMG; // 0x10
	::System::Int32 ELONIFNOGBL; // 0x18
	::System::Int32 ALFMPCHJFGA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAFCABMKHN_KDCOAOAPIFI__CTOR_OFFSET))(this);
	}

	::System::Void NMCDKCKEPHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAFCABMKHN_KDCOAOAPIFI_NMCDKCKEPHB_OFFSET))(this);
	}
};
