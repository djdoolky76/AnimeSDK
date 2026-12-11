#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REMOVEALLENTITIESONPLANE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA60A5A0)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REMOVEALLENTITIESONPLANE__CTOR_OFFSET UNITYSDK_OFFSET(0xA60A590)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REMOVEALLENTITIESONPLANE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA60A580)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_RemoveAllEntitiesOnPlane_TypeDefinitionIndex = 2773;

	class Effect_RemoveAllEntitiesOnPlane : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::UInt64 planeEntityEditorGuid; // 0x10
		::System::UInt32 sceneId; // 0x18
		::System::UInt32 planeId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REMOVEALLENTITIESONPLANE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REMOVEALLENTITIESONPLANE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REMOVEALLENTITIESONPLANE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
