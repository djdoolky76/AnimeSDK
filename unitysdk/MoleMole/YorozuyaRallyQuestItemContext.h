#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IEFCADIDHBP;

#define MOLEMOLE_YOROZUYARALLYQUESTITEMCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12DBB090)

namespace MoleMole
{
	inline static constexpr unsigned int YorozuyaRallyQuestItemContext_TypeDefinitionIndex = 52515;

	class YorozuyaRallyQuestItemContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IEFCADIDHBP* RallyQuest; // 0x28
		::System::Int32 Index; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_YOROZUYARALLYQUESTITEMCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
