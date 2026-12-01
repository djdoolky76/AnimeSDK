#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define PDINDIOKKLA_EMBCEPDGHGM_OFFSET UNITYSDK_OFFSET(0x116E3000)

inline static constexpr unsigned int PDINDIOKKLA_TypeDefinitionIndex = 82093;

class PDINDIOKKLA : public ::System::Object
{
public:
	static ::System::Void EMBCEPDGHGM(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PDINDIOKKLA_EMBCEPDGHGM_OFFSET))(BKPCDAMPGJF);
	}
};
