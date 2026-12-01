#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class PIHICGNJJNO;
namespace System { class Action; }
namespace System { class Object; }

#define MOLEMOLE_UIMPLEVELRESULTPAGECONTEXT_MOLEMOLE_ILEVELRESULTCONTEXT_GET_DUNGEONDONERET_OFFSET UNITYSDK_OFFSET(0x1A300F80)
#define MOLEMOLE_UIMPLEVELRESULTPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A300FC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMPLevelResultPageContext_TypeDefinitionIndex = 48327;

	class UIMPLevelResultPageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::PIHICGNJJNO* dungeonDoneRet; // 0x28
		::System::Action* OnContinueAction; // 0x30
		::System::Boolean isWin; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMPLEVELRESULTPAGECONTEXT__CTOR_OFFSET))(this);
		}

		::System::Object* MoleMole_ILevelResultContext_get_dungeonDoneRet()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMPLEVELRESULTPAGECONTEXT_MOLEMOLE_ILEVELRESULTCONTEXT_GET_DUNGEONDONERET_OFFSET))(this);
		}
	};
}
