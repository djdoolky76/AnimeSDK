#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { class Action; }

#define IACDMKFJNCH_DHLNFGBKHHK_LFNLIKOBKFF_OFFSET UNITYSDK_OFFSET(0x13C55890)
#define IACDMKFJNCH_DHLNFGBKHHK__CTOR_OFFSET UNITYSDK_OFFSET(0x13C4AC40)

inline static constexpr unsigned int IACDMKFJNCH_DHLNFGBKHHK_TypeDefinitionIndex = 53030;

class IACDMKFJNCH_DHLNFGBKHHK : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action* EACOHLOEBFD; // 0x18
	::System::UInt32 CJDHHKACOIJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DHLNFGBKHHK__CTOR_OFFSET))(this);
	}

	::System::Void LFNLIKOBKFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DHLNFGBKHHK_LFNLIKOBKFF_OFFSET))(this);
	}
};
