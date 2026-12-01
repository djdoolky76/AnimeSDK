#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/System/Object.h"

class COFONMCCKKD;

#define COFONMCCKKD_KCOOJBNHEAM_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x18393EF0)
#define COFONMCCKKD_KCOOJBNHEAM__CTOR_OFFSET UNITYSDK_OFFSET(0x18393EE0)

inline static constexpr unsigned int COFONMCCKKD_KCOOJBNHEAM_TypeDefinitionIndex = 80002;

class COFONMCCKKD_KCOOJBNHEAM : public ::System::Object
{
public:
	::COFONMCCKKD* FNBOEMNMCMG; // 0x10
	::EFMNFHEMMBN BDNEKGOKKGF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFONMCCKKD_KCOOJBNHEAM__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFONMCCKKD_KCOOJBNHEAM_ODLFGIMHFDH_OFFSET))(this);
	}
};
