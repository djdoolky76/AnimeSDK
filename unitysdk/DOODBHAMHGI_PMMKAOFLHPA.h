#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class DOODBHAMHGI;
template <typename T> class GANPOKIFOBM_1;

#define DOODBHAMHGI_PMMKAOFLHPA_KDLPLMPFPPA_OFFSET UNITYSDK_OFFSET(0x1554D200)
#define DOODBHAMHGI_PMMKAOFLHPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1554D1F0)

inline static constexpr unsigned int DOODBHAMHGI_PMMKAOFLHPA_TypeDefinitionIndex = 42114;

class DOODBHAMHGI_PMMKAOFLHPA : public ::System::Object
{
public:
	::GANPOKIFOBM_1<::System::Boolean>* CDBPGMMLGIP; // 0x10
	::DOODBHAMHGI* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOODBHAMHGI_PMMKAOFLHPA__CTOR_OFFSET))(this);
	}

	::System::Void KDLPLMPFPPA(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + DOODBHAMHGI_PMMKAOFLHPA_KDLPLMPFPPA_OFFSET))(this, MGGDCJKMBEP);
	}
};
