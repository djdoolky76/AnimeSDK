#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PAENPLIGBCI_GMICENMILDO_LGFBGEAJOBH_OFFSET UNITYSDK_OFFSET(0x15915D90)
#define PAENPLIGBCI_GMICENMILDO__CTOR_OFFSET UNITYSDK_OFFSET(0x15915D80)

inline static constexpr unsigned int PAENPLIGBCI_GMICENMILDO_TypeDefinitionIndex = 64721;

class PAENPLIGBCI_GMICENMILDO : public ::System::Object
{
public:
	::System::Int32 FFFCKKKHDCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAENPLIGBCI_GMICENMILDO__CTOR_OFFSET))(this);
	}

	::System::Void LGFBGEAJOBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAENPLIGBCI_GMICENMILDO_LGFBGEAJOBH_OFFSET))(this);
	}
};
