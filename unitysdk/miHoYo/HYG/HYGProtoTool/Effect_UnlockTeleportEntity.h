#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKTELEPORTENTITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC274870)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKTELEPORTENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xC274860)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKTELEPORTENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC274950)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_UnlockTeleportEntity_TypeDefinitionIndex = 12092;

	class Effect_UnlockTeleportEntity : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::UInt64 teleportEntityEditorGuid; // 0x10
		::System::UInt32 sceneId; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 sceneInstanceId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKTELEPORTENTITY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKTELEPORTENTITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKTELEPORTENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
