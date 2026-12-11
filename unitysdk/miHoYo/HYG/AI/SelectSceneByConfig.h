#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/SelectSceneInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AI_SELECTSCENEBYCONFIG_GETSCENEID_OFFSET UNITYSDK_OFFSET(0x9F3F460)
#define MIHOYO_HYG_AI_SELECTSCENEBYCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F3F370)
#define MIHOYO_HYG_AI_SELECTSCENEBYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9F3F450)
#define MIHOYO_HYG_AI_SELECTSCENEBYCONFIG___IFIXBASEPROXY_GETSCENEID_OFFSET UNITYSDK_OFFSET(0x9F3F430)
#define MIHOYO_HYG_AI_SELECTSCENEBYCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F3F440)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SelectSceneByConfig_TypeDefinitionIndex = 23448;

	class SelectSceneByConfig : public ::miHoYo::HYG::AI::SelectSceneInfo
	{
	public:
		::System::UInt32 sceneID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 __iFixBaseProxy_GetSceneID(::System::UInt64 BB578268137759BE)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYCONFIG___IFIXBASEPROXY_GETSCENEID_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 GetSceneID(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYCONFIG_GETSCENEID_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
