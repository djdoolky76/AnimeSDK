#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/GetSceneStrategy_DetailOneofCase.h"
#include "unitysdk/Proto/HouseType.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_SCENEEFFECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4E69F0)
#define MIHOYO_HYG_HYGPROTOTOOL_SCENEEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xD4E6B20)
#define MIHOYO_HYG_HYGPROTOTOOL_SCENEEFFECT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4E6B30)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int SceneEffect_TypeDefinitionIndex = 18847;

	class SceneEffect : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::Proto::HouseType houseType; // 0x10
		::System::UInt32 sceneId; // 0x14
		::HYGProtoTool::GetSceneStrategy_DetailOneofCase sceneType; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 instanceId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_SCENEEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_SCENEEFFECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_SCENEEFFECT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
