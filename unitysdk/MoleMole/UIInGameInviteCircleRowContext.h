#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class MAKPIILJADI;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIINGAMEINVITECIRCLEROWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19E72330)

namespace MoleMole
{
	inline static constexpr unsigned int UIInGameInviteCircleRowContext_TypeDefinitionIndex = 52055;

	class UIInGameInviteCircleRowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::MAKPIILJADI*>* OnClickCircle; // 0x28
		::MAKPIILJADI* CircleDataExt; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINGAMEINVITECIRCLEROWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
