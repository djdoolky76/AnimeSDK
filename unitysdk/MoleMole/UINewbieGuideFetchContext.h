#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Action; }

#define MOLEMOLE_UINEWBIEGUIDEFETCHCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x181F97C0)

namespace MoleMole
{
	inline static constexpr unsigned int UINewbieGuideFetchContext_TypeDefinitionIndex = 65895;

	class UINewbieGuideFetchContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* cancelCallback; // 0x28
		::System::Action* fetchCallback; // 0x30
		::System::Int32 avatarID; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEFETCHCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
