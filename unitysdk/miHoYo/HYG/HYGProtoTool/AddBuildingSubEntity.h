#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_ADDBUILDINGSUBENTITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACF3220)
#define MIHOYO_HYG_HYGPROTOTOOL_ADDBUILDINGSUBENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xACF3310)
#define MIHOYO_HYG_HYGPROTOTOOL_ADDBUILDINGSUBENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACF3210)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int AddBuildingSubEntity_TypeDefinitionIndex = 4936;

	class AddBuildingSubEntity : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::UInt32 subentity_id; // 0x10
		::System::UInt32 building_config_id; // 0x14
		::System::UInt32 scene_id; // 0x18
		::System::UInt32 subentity_key; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_ADDBUILDINGSUBENTITY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_ADDBUILDINGSUBENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_ADDBUILDINGSUBENTITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
