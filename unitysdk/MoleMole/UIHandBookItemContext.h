#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IMJMMKJKGGJ;

#define MOLEMOLE_UIHANDBOOKITEMCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CDBC330)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookItemContext_TypeDefinitionIndex = 96355;

	class UIHandBookItemContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IMJMMKJKGGJ* navigationTemplateMap; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKITEMCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
