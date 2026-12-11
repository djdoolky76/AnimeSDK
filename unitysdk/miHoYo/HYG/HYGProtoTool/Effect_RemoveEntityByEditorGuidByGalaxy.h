#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REMOVEENTITYBYEDITORGUIDBYGALAXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2E66F0)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REMOVEENTITYBYEDITORGUIDBYGALAXY__CTOR_OFFSET UNITYSDK_OFFSET(0xB2E67C0)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REMOVEENTITYBYEDITORGUIDBYGALAXY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2E67B0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_RemoveEntityByEditorGuidByGalaxy_TypeDefinitionIndex = 7049;

	class Effect_RemoveEntityByEditorGuidByGalaxy : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::UInt32 sceneId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REMOVEENTITYBYEDITORGUIDBYGALAXY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REMOVEENTITYBYEDITORGUIDBYGALAXY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REMOVEENTITYBYEDITORGUIDBYGALAXY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
