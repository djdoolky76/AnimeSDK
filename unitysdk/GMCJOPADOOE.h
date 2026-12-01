#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMDBADIDNAL.h"
#include "unitysdk/LIFNLOCODFM.h"
#include "unitysdk/System/Object.h"

class FHINGBBAOKM;

#define GMCJOPADOOE__CTOR_OFFSET UNITYSDK_OFFSET(0x15FCF110)

inline static constexpr unsigned int GMCJOPADOOE_TypeDefinitionIndex = 81088;

class GMCJOPADOOE : public ::System::Object
{
public:
	::FHINGBBAOKM* DKOGGFBEBBD; // 0x10
	::FHINGBBAOKM* FAKCDNLEOIN; // 0x18
	::LIFNLOCODFM IEDHOPLKLIB; // 0x20
	::GMDBADIDNAL BFIDJJFDADM; // 0x24
	::System::Boolean EKKDBJGBKKO; // 0x28
	::System::Boolean KFKPMNAEEHE; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMCJOPADOOE__CTOR_OFFSET))(this);
	}
};
