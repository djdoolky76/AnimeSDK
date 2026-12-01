#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

#define MGNNDFOKKKO_NLCEBOOEBLA_HKPCGEMAKEG_OFFSET UNITYSDK_OFFSET(0x1565EE80)
#define MGNNDFOKKKO_NLCEBOOEBLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1565EE70)

inline static constexpr unsigned int MGNNDFOKKKO_NLCEBOOEBLA_TypeDefinitionIndex = 55660;

class MGNNDFOKKKO_NLCEBOOEBLA : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_NLCEBOOEBLA__CTOR_OFFSET))(this);
	}

	::System::Void HKPCGEMAKEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNNDFOKKKO_NLCEBOOEBLA_HKPCGEMAKEG_OFFSET))(this);
	}
};
