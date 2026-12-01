#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigZipLine_ExitPointSelectionMode.h"
#include "unitysdk/System/Object.h"

#define BFDDAMBFLJJ_IIMGDMMIAMK_OFFSET UNITYSDK_OFFSET(0x17FC17A0)

inline static constexpr unsigned int BFDDAMBFLJJ_TypeDefinitionIndex = 68329;

class BFDDAMBFLJJ : public ::System::Object
{
public:
	static ::System::Boolean IIMGDMMIAMK(::MoleMole::Config::ConfigZipLine_ExitPointSelectionMode HNKPIJBBEMN, ::MoleMole::Config::ConfigZipLine_ExitPointSelectionMode GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::ConfigZipLine_ExitPointSelectionMode, ::MoleMole::Config::ConfigZipLine_ExitPointSelectionMode))((::PBYTE)hIl2Cpp + BFDDAMBFLJJ_IIMGDMMIAMK_OFFSET))(HNKPIJBBEMN, GCCAJHJKKJI);
	}
};
