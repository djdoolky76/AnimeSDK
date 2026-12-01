#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AJOKIELHBAN;
class HBPOBOIKDII;

#define HBPOBOIKDII_NEJJKEBBICK_LGHAKBIDJEE_OFFSET UNITYSDK_OFFSET(0x15FE6300)
#define HBPOBOIKDII_NEJJKEBBICK__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE62F0)

inline static constexpr unsigned int HBPOBOIKDII_NEJJKEBBICK_TypeDefinitionIndex = 78103;

class HBPOBOIKDII_NEJJKEBBICK : public ::System::Object
{
public:
	::HBPOBOIKDII* FNBOEMNMCMG; // 0x10
	::AJOKIELHBAN* IPLFPALKGGO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPOBOIKDII_NEJJKEBBICK__CTOR_OFFSET))(this);
	}

	::System::Void LGHAKBIDJEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPOBOIKDII_NEJJKEBBICK_LGHAKBIDJEE_OFFSET))(this);
	}
};
