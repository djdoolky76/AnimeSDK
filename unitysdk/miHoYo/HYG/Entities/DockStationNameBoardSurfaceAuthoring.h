#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_DOCKSTATIONNAMEBOARDSURFACEAUTHORING_COPY_OFFSET UNITYSDK_OFFSET(0x8881CC0)
#define MIHOYO_HYG_ENTITIES_DOCKSTATIONNAMEBOARDSURFACEAUTHORING_CREATE_OFFSET UNITYSDK_OFFSET(0x8881E60)
#define MIHOYO_HYG_ENTITIES_DOCKSTATIONNAMEBOARDSURFACEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8881BA0)
#define MIHOYO_HYG_ENTITIES_DOCKSTATIONNAMEBOARDSURFACEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8881E20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DockStationNameBoardSurfaceAuthoring_TypeDefinitionIndex = 19482;

	class DockStationNameBoardSurfaceAuthoring : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 LocalPosition; // 0x10
		::UnityEngine::Vector3 LocalRotation; // 0x1C
		::UnityEngine::Vector3 LocalScale; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DOCKSTATIONNAMEBOARDSURFACEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DOCKSTATIONNAMEBOARDSURFACEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::miHoYo::HYG::Entities::DockStationNameBoardSurfaceAuthoring* Copy(::miHoYo::HYG::Entities::DockStationNameBoardSurfaceAuthoring* FF234AD3F764F6AB)
		{
			return ((::miHoYo::HYG::Entities::DockStationNameBoardSurfaceAuthoring*(*)(::miHoYo::HYG::Entities::DockStationNameBoardSurfaceAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DOCKSTATIONNAMEBOARDSURFACEAUTHORING_COPY_OFFSET))(FF234AD3F764F6AB);
		}

		static ::miHoYo::HYG::Entities::DockStationNameBoardSurfaceAuthoring* Create(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::miHoYo::HYG::Entities::DockStationNameBoardSurfaceAuthoring*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DOCKSTATIONNAMEBOARDSURFACEAUTHORING_CREATE_OFFSET))(E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}
	};
}
