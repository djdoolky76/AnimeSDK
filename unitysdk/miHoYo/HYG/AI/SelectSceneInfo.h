#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/SelectSceneInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AI_SELECTSCENEINFO_GETSCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x8E27000)
#define MIHOYO_HYG_AI_SELECTSCENEINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E26F40)
#define MIHOYO_HYG_AI_SELECTSCENEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8E26FF0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SelectSceneInfo_TypeDefinitionIndex = 21455;

	class SelectSceneInfo : public ::miHoYo::HYG::AI::SelectSceneInfoBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEINFO__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt64 GetSceneInstanceID(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEINFO_GETSCENEINSTANCEID_OFFSET))(this, B7B1DD6A2D7BC6EC);
		}
	};
}
