#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_MARKETBOARDSURFACEAUTHORING_COPY_OFFSET UNITYSDK_OFFSET(0xAC39CA0)
#define MIHOYO_HYG_ENTITIES_MARKETBOARDSURFACEAUTHORING_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xAC39E00)
#define MIHOYO_HYG_ENTITIES_MARKETBOARDSURFACEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC39FC0)
#define MIHOYO_HYG_ENTITIES_MARKETBOARDSURFACEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xAC39F80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MarketBoardSurfaceAuthoring_TypeDefinitionIndex = 4593;

	class MarketBoardSurfaceAuthoring : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 LocalPosition; // 0x10
		::UnityEngine::Vector3 LocalRotation; // 0x1C
		::UnityEngine::Vector3 LocalScale; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MARKETBOARDSURFACEAUTHORING__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::MarketBoardSurfaceAuthoring* Copy(::miHoYo::HYG::Entities::MarketBoardSurfaceAuthoring* FF234AD3F764F6AB)
		{
			return ((::miHoYo::HYG::Entities::MarketBoardSurfaceAuthoring*(*)(::miHoYo::HYG::Entities::MarketBoardSurfaceAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MARKETBOARDSURFACEAUTHORING_COPY_OFFSET))(FF234AD3F764F6AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MARKETBOARDSURFACEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::miHoYo::HYG::Entities::MarketBoardSurfaceAuthoring* CreateDefault(::UnityEngine::Vector3 B054E8E6430BB0A7, ::UnityEngine::Vector3 B23575F9F099912A, ::UnityEngine::Vector3 BC2CFC4EF5E5DB0C)
		{
			return ((::miHoYo::HYG::Entities::MarketBoardSurfaceAuthoring*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MARKETBOARDSURFACEAUTHORING_CREATEDEFAULT_OFFSET))(B054E8E6430BB0A7, B23575F9F099912A, BC2CFC4EF5E5DB0C);
		}
	};
}
