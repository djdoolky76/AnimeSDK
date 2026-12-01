#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

#define CGBHGMOOGEE_AHGJGDDBAHE_NIMBLHMHMMB_OFFSET UNITYSDK_OFFSET(0x167B2FB0)
#define CGBHGMOOGEE_AHGJGDDBAHE__CTOR_OFFSET UNITYSDK_OFFSET(0x167B2FA0)

inline static constexpr unsigned int CGBHGMOOGEE_AHGJGDDBAHE_TypeDefinitionIndex = 83256;

class CGBHGMOOGEE_AHGJGDDBAHE : public ::System::Object
{
public:
	::MoleMole::EntityHandle DCPANFDBPON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBHGMOOGEE_AHGJGDDBAHE__CTOR_OFFSET))(this);
	}

	::System::Void NIMBLHMHMMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBHGMOOGEE_AHGJGDDBAHE_NIMBLHMHMMB_OFFSET))(this);
	}
};
