#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIArcadeCompanionPlayChildWindowController; }

#define JFFCAMEMOGA_ICKOHICFACG_KKAEHCAJIOC_OFFSET UNITYSDK_OFFSET(0x214F9C00)
#define JFFCAMEMOGA_ICKOHICFACG__CTOR_OFFSET UNITYSDK_OFFSET(0x214F9BF0)

inline static constexpr unsigned int JFFCAMEMOGA_ICKOHICFACG_TypeDefinitionIndex = 100498;

class JFFCAMEMOGA_ICKOHICFACG : public ::System::Object
{
public:
	::MoleMole::UIArcadeCompanionPlayChildWindowController* DCFGPKLKLCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFCAMEMOGA_ICKOHICFACG__CTOR_OFFSET))(this);
	}

	::System::Void KKAEHCAJIOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFCAMEMOGA_ICKOHICFACG_KKAEHCAJIOC_OFFSET))(this);
	}
};
