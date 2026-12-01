#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHKAKHCIPKA;

#define MOLEMOLE_UIACTIVITYAVATARAWARDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFE640)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityAvatarAwardContext_TypeDefinitionIndex = 48833;

	class UIActivityAvatarAwardContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EHKAKHCIPKA* componentActivityData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYAVATARAWARDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
