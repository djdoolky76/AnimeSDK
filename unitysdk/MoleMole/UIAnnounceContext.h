#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class MAPBJJINPDK;

#define MOLEMOLE_UIANNOUNCECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C52CEE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAnnounceContext_TypeDefinitionIndex = 66306;

	class UIAnnounceContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MAPBJJINPDK* uiAnnounce; // 0x28

		::System::Void _ctor(::MAPBJJINPDK* uiAnnounce)
		{
			return ((::System::Void(*)(::PVOID, ::MAPBJJINPDK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIANNOUNCECONTEXT__CTOR_OFFSET))(this, uiAnnounce);
		}
	};
}
