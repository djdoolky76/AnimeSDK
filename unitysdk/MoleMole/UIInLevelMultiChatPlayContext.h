#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIMainCityChatPlayContext.h"
#include "unitysdk/PMECMKJPJNA.h"

#define MOLEMOLE_UIINLEVELMULTICHATPLAYCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19ADFA00)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelMultiChatPlayContext_TypeDefinitionIndex = 81427;

	class UIInLevelMultiChatPlayContext : public ::MoleMole::UIMainCityChatPlayContext
	{
	public:
		::Il2CppArray<::PMECMKJPJNA>* chatEntities; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMULTICHATPLAYCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
