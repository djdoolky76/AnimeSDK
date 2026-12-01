#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

class NPMDJLIFFLE;
class PDDJBOIBJKO;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigTeleportSelection3C; }
namespace UnityEngine { class Camera; }

#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_ISVIEWREADY_OFFSET UNITYSDK_OFFSET(0x18D2A9D0)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_ISWIDGETACTIVE_OFFSET UNITYSDK_OFFSET(0x18D2A960)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_MAINCAMERA_OFFSET UNITYSDK_OFFSET(0x18D2A700)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_MAJORAXISLENGTH_OFFSET UNITYSDK_OFFSET(0x18D2A8A0)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_MINORAXISLENGTH_OFFSET UNITYSDK_OFFSET(0x18D2A900)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_NEEDSVISIBILITYREFRESH_OFFSET UNITYSDK_OFFSET(0x18D2A9E0)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_UICAMERA_OFFSET UNITYSDK_OFFSET(0x18D2A710)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x18D2A6F0)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_REALSETACTIVESAFELY_OFFSET UNITYSDK_OFFSET(0x18D2AB00)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_REFRESHVISIBILITY_OFFSET UNITYSDK_OFFSET(0x18D2B4E0)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_SETENTITY_OFFSET UNITYSDK_OFFSET(0x18D2AB60)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_UPDATEWIDGET_OFFSET UNITYSDK_OFFSET(0x18D2ADA0)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x18D2B7C0)
#define MOLEMOLE_TELEPORTSELECTIONWIDGETBASE___BASE_REALSETACTIVESAFELY_OFFSET UNITYSDK_OFFSET(0x18D2B7D0)

namespace MoleMole
{
	inline static constexpr unsigned int TeleportSelectionWidgetBase_TypeDefinitionIndex = 39291;

	class TeleportSelectionWidgetBase : public ::MoleMole::UIWindowController
	{
	public:
		// static const ::System::String* NBFIMEMBLMA; // 0x0
		::MoleMole::Battle::Entity* _teleportEntity; // 0x318
		::PDDJBOIBJKO* _teleportComponent; // 0x320
		::NPMDJLIFFLE* _teleportModelComponent; // 0x328
		::MoleMole::Config::ConfigTeleportSelection3C* _config3C; // 0x330
		::UnityEngine::Camera* LHHMEDPCPOC; // 0x338

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_WINDOWTYPE_OFFSET))(this);
		}

		::UnityEngine::Camera* get_mainCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_MAINCAMERA_OFFSET))(this);
		}

		::UnityEngine::Camera* get_uiCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_UICAMERA_OFFSET))(this);
		}

		::System::Single get_MajorAxisLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_MAJORAXISLENGTH_OFFSET))(this);
		}

		::System::Single get_MinorAxisLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_MINORAXISLENGTH_OFFSET))(this);
		}

		::System::Boolean get_IsWidgetActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_ISWIDGETACTIVE_OFFSET))(this);
		}

		::System::Boolean get_IsViewReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_ISVIEWREADY_OFFSET))(this);
		}

		::System::Boolean get_NeedsVisibilityRefresh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_GET_NEEDSVISIBILITYREFRESH_OFFSET))(this);
		}

		::System::Void RealSetActiveSafely(::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_REALSETACTIVESAFELY_OFFSET))(this, active);
		}

		::System::Void SetEntity(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_SETENTITY_OFFSET))(this, entity);
		}

		::System::Void RefreshVisibility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_REFRESHVISIBILITY_OFFSET))(this);
		}

		::System::Void UpdateWidget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE_UPDATEWIDGET_OFFSET))(this);
		}

		::System::Void __base_RealSetActiveSafely(::System::Boolean P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTSELECTIONWIDGETBASE___BASE_REALSETACTIVESAFELY_OFFSET))(this, P0);
		}
	};
}
