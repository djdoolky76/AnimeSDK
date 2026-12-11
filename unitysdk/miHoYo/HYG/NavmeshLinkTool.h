#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_NAVMESHLINKTOOL_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xCD768F0)
#define MIHOYO_HYG_NAVMESHLINKTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCD76900)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshLinkTool_TypeDefinitionIndex = 16194;

	class NavmeshLinkTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::NavmeshLinkTool** StaticGet__instance()
		{
			return (::miHoYo::HYG::NavmeshLinkTool**)Il2CppClass::FromTypeDefinitionIndex(NavmeshLinkTool_TypeDefinitionIndex)->GetStaticField(0xBAF8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHLINKTOOL__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::NavmeshLinkTool* get_instance()
		{
			return ((::miHoYo::HYG::NavmeshLinkTool*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHLINKTOOL_GET_INSTANCE_OFFSET))();
		}
	};
}
