#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATESCENEINSTANCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB44FA10)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATESCENEINSTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xB44FB00)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATESCENEINSTANCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB44FAF0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_CreateSceneInstance_TypeDefinitionIndex = 910;

	class Effect_CreateSceneInstance : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::UInt64 instanceId; // 0x10
		::System::Boolean isCreate; // 0x18
		::System::Byte _padding0[0x3];
		::System::UInt32 sceneId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATESCENEINSTANCE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATESCENEINSTANCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATESCENEINSTANCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
