#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Unity::AI::Navigation { class NavMeshLink; }

#define MIHOYO_HYG_NAVMESHLINKGIZMO_GET_LINK_OFFSET UNITYSDK_OFFSET(0xD1605F0)
#define MIHOYO_HYG_NAVMESHLINKGIZMO__CTOR_OFFSET UNITYSDK_OFFSET(0xD1606B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshLinkGizmo_TypeDefinitionIndex = 17457;

	class NavmeshLinkGizmo : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single markerRadius; // 0x20
		::System::Byte _padding0[0x4];
		::Unity::AI::Navigation::NavMeshLink* _link; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHLINKGIZMO__CTOR_OFFSET))(this);
		}

		::Unity::AI::Navigation::NavMeshLink* get_Link()
		{
			return ((::Unity::AI::Navigation::NavMeshLink*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHLINKGIZMO_GET_LINK_OFFSET))(this);
		}
	};
}
