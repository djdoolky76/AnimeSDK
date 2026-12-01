#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define CAFMCMJKDEA_JLOPEMMCHGC_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x16798BE0)
#define CAFMCMJKDEA_JLOPEMMCHGC__CTOR_OFFSET UNITYSDK_OFFSET(0x16798BD0)

inline static constexpr unsigned int CAFMCMJKDEA_JLOPEMMCHGC_TypeDefinitionIndex = 56046;

class CAFMCMJKDEA_JLOPEMMCHGC : public ::System::Object
{
public:
	::EFOGHJBMEJN PHBIPJBHLHH; // 0x10
	::EFOGHJBMEJN BNIFFHOPBDG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFMCMJKDEA_JLOPEMMCHGC__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Boolean FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAFMCMJKDEA_JLOPEMMCHGC_ODLFGIMHFDH_OFFSET))(this, FNBDDGINFIM);
	}
};
