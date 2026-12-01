#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PDLAAHJFCAC;
namespace System { class Action; }

#define PDLAAHJFCAC_IGJJAKINAHM_FNJOLHDKEAE_OFFSET UNITYSDK_OFFSET(0x192A3380)
#define PDLAAHJFCAC_IGJJAKINAHM__CTOR_OFFSET UNITYSDK_OFFSET(0x192A3370)

inline static constexpr unsigned int PDLAAHJFCAC_IGJJAKINAHM_TypeDefinitionIndex = 61979;

class PDLAAHJFCAC_IGJJAKINAHM : public ::System::Object
{
public:
	::PDLAAHJFCAC* FNBOEMNMCMG; // 0x10
	::System::Action* GDJEMFLBNGG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLAAHJFCAC_IGJJAKINAHM__CTOR_OFFSET))(this);
	}

	::System::Void FNJOLHDKEAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLAAHJFCAC_IGJJAKINAHM_FNJOLHDKEAE_OFFSET))(this);
	}
};
