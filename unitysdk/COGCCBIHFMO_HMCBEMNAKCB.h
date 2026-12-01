#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define COGCCBIHFMO_HMCBEMNAKCB_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x18393F80)
#define COGCCBIHFMO_HMCBEMNAKCB__CTOR_OFFSET UNITYSDK_OFFSET(0x18393F70)

inline static constexpr unsigned int COGCCBIHFMO_HMCBEMNAKCB_TypeDefinitionIndex = 56980;

class COGCCBIHFMO_HMCBEMNAKCB : public ::System::Object
{
public:
	::EFOGHJBMEJN FHFHBOAMFAH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COGCCBIHFMO_HMCBEMNAKCB__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COGCCBIHFMO_HMCBEMNAKCB_ODLFGIMHFDH_OFFSET))(this, HNKPIJBBEMN);
	}
};
