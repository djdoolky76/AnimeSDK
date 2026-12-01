#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class BMJPHMIFAPB;
class GJBLAHABMHE;
namespace MoleMole { class UIPlayerAccessoryPageController; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19E4F8E0)
#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__LOADAVATARRTASYNC_B__0_OFFSET UNITYSDK_OFFSET(0x19E4F8F0)
#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__LOADAVATARRTASYNC_B__1_OFFSET UNITYSDK_OFFSET(0x19E4FAF0)
#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__LOADAVATARRTASYNC_B__2_OFFSET UNITYSDK_OFFSET(0x19E4FB00)
#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__LOADAVATARRTASYNC_B__3_OFFSET UNITYSDK_OFFSET(0x19E4FB10)
#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__LOADAVATARRTASYNC_B__4_OFFSET UNITYSDK_OFFSET(0x19E4FB60)
#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__LOADAVATARRTASYNC_B__5_OFFSET UNITYSDK_OFFSET(0x19E4FB70)

namespace MoleMole
{
	inline static constexpr unsigned int UIPlayerAccessoryPageController___c__DisplayClass82_0_TypeDefinitionIndex = 90375;

	class UIPlayerAccessoryPageController___c__DisplayClass82_0 : public ::System::Object
	{
	public:
		::GJBLAHABMHE* rtManager; // 0x10
		::MoleMole::UIPlayerAccessoryPageController* __4__this; // 0x18
		::BMJPHMIFAPB* roleRTUnit; // 0x20
		::System::Boolean avatarFinished; // 0x28
		::System::Boolean preloadFinished; // 0x29
		::System::Boolean preloadSucceeded; // 0x2A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__CTOR_OFFSET))(this);
		}

		::System::Void _LoadAvatarRTAsync_b__0(::UnityEngine::GameObject* instance, ::Foundation::AssetPath path)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__LOADAVATARRTASYNC_B__0_OFFSET))(this, instance, path);
		}

		::System::Void _LoadAvatarRTAsync_b__1(::Foundation::AssetPath path)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__LOADAVATARRTASYNC_B__1_OFFSET))(this, path);
		}

		::System::Boolean _LoadAvatarRTAsync_b__2()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__LOADAVATARRTASYNC_B__2_OFFSET))(this);
		}

		::System::Boolean _LoadAvatarRTAsync_b__3()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__LOADAVATARRTASYNC_B__3_OFFSET))(this);
		}

		::System::Void _LoadAvatarRTAsync_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__LOADAVATARRTASYNC_B__4_OFFSET))(this);
		}

		::System::Boolean _LoadAvatarRTAsync_b__5()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS82_0__LOADAVATARRTASYNC_B__5_OFFSET))(this);
		}
	};
}
