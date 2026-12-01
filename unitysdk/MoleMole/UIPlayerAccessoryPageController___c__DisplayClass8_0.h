#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class PJBLGNCPMAO;
namespace MoleMole { class UIPlayerAccessoryPageController; }
namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18981600)
#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS8_0__LOADAVATARPEDESTALASYNC_B__0_OFFSET UNITYSDK_OFFSET(0x18981610)

namespace MoleMole
{
	inline static constexpr unsigned int UIPlayerAccessoryPageController___c__DisplayClass8_0_TypeDefinitionIndex = 90380;

	class UIPlayerAccessoryPageController___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::PJBLGNCPMAO* pedestalHandler; // 0x10
		::System::Action* completed; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::MoleMole::UIPlayerAccessoryPageController* __4__this; // 0x28
		::System::Int32 requestVersion; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _LoadAvatarPedestalAsync_b__0(::UnityEngine::GameObject* instance)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS8_0__LOADAVATARPEDESTALASYNC_B__0_OFFSET))(this, instance);
		}
	};
}
