#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEOPEHNDEDG.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class NDFBAPNGOGA;

#define MOLEMOLE_UIBALLGAMEROLECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE2B6F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameRoleContext_TypeDefinitionIndex = 95720;

	class UIBallGameRoleContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::NDFBAPNGOGA* levelData; // 0x28
		::System::Boolean isFromArchive; // 0x30
		::System::Byte _padding0[0x3];
		::JEOPEHNDEDG levelType; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEROLECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
