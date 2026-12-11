#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5A9FE0)
#define MIHOYO_HYG_HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID__CTOR_OFFSET UNITYSDK_OFFSET(0xA5A9FD0)
#define MIHOYO_HYG_HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5AA0B0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int RemoveEntityByEditorGUID_TypeDefinitionIndex = 2680;

	class RemoveEntityByEditorGUID : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::UInt64 editor_guid; // 0x10
		::System::UInt32 scene_id; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
