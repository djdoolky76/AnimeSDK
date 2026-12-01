#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JPKPOGCPLAI;

#define MOLEMOLE_GENERALBUFFDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12A9C880)

namespace MoleMole
{
	inline static constexpr unsigned int GeneralBuffDialogContext_TypeDefinitionIndex = 58597;

	class GeneralBuffDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JPKPOGCPLAI* Config; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GENERALBUFFDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
