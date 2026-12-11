#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/HouseType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C35940)
#define MIHOYO_HYG_HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING__CTOR_OFFSET UNITYSDK_OFFSET(0x9C35930)
#define MIHOYO_HYG_HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C35A70)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int CreateEntityNearByBuilding_TypeDefinitionIndex = 22515;

	class CreateEntityNearByBuilding : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::Proto::HouseType houseType; // 0x10
		::System::UInt32 sceneId; // 0x14
		::UnityEngine::Vector2Int offset; // 0x18
		::System::UInt32 itemId; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 editor_guid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
