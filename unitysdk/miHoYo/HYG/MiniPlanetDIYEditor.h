#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class MiniPlanetDIYEditHandler; }

#define MIHOYO_HYG_MINIPLANETDIYEDITOR_ENABLEEDITING_OFFSET UNITYSDK_OFFSET(0xA84F540)
#define MIHOYO_HYG_MINIPLANETDIYEDITOR_GET_EDITHANDLER_OFFSET UNITYSDK_OFFSET(0xA84F530)
#define MIHOYO_HYG_MINIPLANETDIYEDITOR_GET_ISPLANETREADY_OFFSET UNITYSDK_OFFSET(0xA84F8C0)
#define MIHOYO_HYG_MINIPLANETDIYEDITOR_GET_PLANETROOT_OFFSET UNITYSDK_OFFSET(0xA84F5F0)
#define MIHOYO_HYG_MINIPLANETDIYEDITOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA84F600)
#define MIHOYO_HYG_MINIPLANETDIYEDITOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA84F6B0)
#define MIHOYO_HYG_MINIPLANETDIYEDITOR_SETPLANETROOT_OFFSET UNITYSDK_OFFSET(0xA84F760)
#define MIHOYO_HYG_MINIPLANETDIYEDITOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA84F4D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYEditor_TypeDefinitionIndex = 3260;

	class MiniPlanetDIYEditor : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::MiniPlanetDIYEditHandler* _editHandler; // 0x20
		::UnityEngine::Transform* _planetRoot; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITOR__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::MiniPlanetDIYEditHandler* get_EditHandler()
		{
			return ((::miHoYo::HYG::MiniPlanetDIYEditHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITOR_GET_EDITHANDLER_OFFSET))(this);
		}

		::System::Void EnableEditing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITOR_ENABLEEDITING_OFFSET))(this);
		}

		::UnityEngine::Transform* get_PlanetRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITOR_GET_PLANETROOT_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITOR_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITOR_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetPlanetRoot(::UnityEngine::Transform* F25A0A4CCE671C97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITOR_SETPLANETROOT_OFFSET))(this, F25A0A4CCE671C97);
		}

		::System::Boolean get_IsPlanetReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITOR_GET_ISPLANETREADY_OFFSET))(this);
		}
	};
}
