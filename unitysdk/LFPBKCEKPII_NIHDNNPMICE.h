#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LFPBKCEKPII_NIHDNNPMICE_HIPEHIIFCEP_OFFSET UNITYSDK_OFFSET(0x135E5400)
#define LFPBKCEKPII_NIHDNNPMICE__CTOR_OFFSET UNITYSDK_OFFSET(0x135E53F0)

inline static constexpr unsigned int LFPBKCEKPII_NIHDNNPMICE_TypeDefinitionIndex = 66718;

class LFPBKCEKPII_NIHDNNPMICE : public ::System::Object
{
public:
	::System::Action* PMLLGEAJAKC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_NIHDNNPMICE__CTOR_OFFSET))(this);
	}

	::System::Void HIPEHIIFCEP(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_NIHDNNPMICE_HIPEHIIFCEP_OFFSET))(this, PHHDCIKMJBO);
	}
};
