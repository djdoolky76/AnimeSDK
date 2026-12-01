#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_TIMELINE_SCENELOADMANAGERPARAMS_FHNPDLLMCKG_OFFSET UNITYSDK_OFFSET(0x1C4FF930)
#define MOLEMOLE_TIMELINE_SCENELOADMANAGERPARAMS_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x1C4FF970)
#define MOLEMOLE_TIMELINE_SCENELOADMANAGERPARAMS_LHKOPJCGKFL_OFFSET UNITYSDK_OFFSET(0x1C4FFAE0)
#define MOLEMOLE_TIMELINE_SCENELOADMANAGERPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4FF920)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int SceneLoadManagerParams_TypeDefinitionIndex = 49232;

	class SceneLoadManagerParams : public ::System::Object
	{
	public:
		::System::Boolean LoadSmallObject; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCENELOADMANAGERPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void FHNPDLLMCKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCENELOADMANAGERPARAMS_FHNPDLLMCKG_OFFSET))(this);
		}

		::System::Void IGBJPLONOJB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCENELOADMANAGERPARAMS_IGBJPLONOJB_OFFSET))(this);
		}

		::System::Void LHKOPJCGKFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCENELOADMANAGERPARAMS_LHKOPJCGKFL_OFFSET))(this);
		}
	};
}
