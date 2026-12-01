#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHNMNFJMAIE.h"
#include "unitysdk/GLEFHKMGJNK.h"
#include "unitysdk/MoleMole/Arcade/CompanionProject/CpSkillEffectData.h"
#include "unitysdk/PINMJBILBFE.h"

#define AGBDGFAOLEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1FD2D1A0)

inline static constexpr unsigned int AGBDGFAOLEE_TypeDefinitionIndex = 98597;

class AGBDGFAOLEE : public ::MoleMole::Arcade::CompanionProject::CpSkillEffectData
{
public:
	::GLEFHKMGJNK KGODOGFKCCK; // 0x28
	::System::Single LPJLCCKGCBF; // 0x30
	::PINMJBILBFE EIGAHAFBDHA; // 0x34
	::AHNMNFJMAIE OFBKHICGIBB; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBDGFAOLEE__CTOR_OFFSET))(this);
	}
};
