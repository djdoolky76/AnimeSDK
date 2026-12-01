#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NFDFNIAICDI;
namespace System { class Action; }

#define NFDFNIAICDI_CAGDEJDNIGE_MCKIPDBIFFJ_OFFSET UNITYSDK_OFFSET(0x11EE8850)
#define NFDFNIAICDI_CAGDEJDNIGE__CTOR_OFFSET UNITYSDK_OFFSET(0x11EE8840)

inline static constexpr unsigned int NFDFNIAICDI_CAGDEJDNIGE_TypeDefinitionIndex = 78961;

class NFDFNIAICDI_CAGDEJDNIGE : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::NFDFNIAICDI* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDFNIAICDI_CAGDEJDNIGE__CTOR_OFFSET))(this);
	}

	::System::Void MCKIPDBIFFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDFNIAICDI_CAGDEJDNIGE_MCKIPDBIFFJ_OFFSET))(this);
	}
};
