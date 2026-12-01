#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNADEAADNMN.h"
#include "unitysdk/System/Object.h"

class GIPBMOJHEBM;

#define GIPBMOJHEBM_DCANDHAIFIL_LLNAGFCKNCO_OFFSET UNITYSDK_OFFSET(0x13C31610)
#define GIPBMOJHEBM_DCANDHAIFIL__CTOR_OFFSET UNITYSDK_OFFSET(0x13C2D8A0)

inline static constexpr unsigned int GIPBMOJHEBM_DCANDHAIFIL_TypeDefinitionIndex = 64166;

class GIPBMOJHEBM_DCANDHAIFIL : public ::System::Object
{
public:
	::CNADEAADNMN ELNAIHOHCEL; // 0x10
	::GIPBMOJHEBM* FNBOEMNMCMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPBMOJHEBM_DCANDHAIFIL__CTOR_OFFSET))(this);
	}

	::System::Void LLNAGFCKNCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPBMOJHEBM_DCANDHAIFIL_LLNAGFCKNCO_OFFSET))(this);
	}
};
