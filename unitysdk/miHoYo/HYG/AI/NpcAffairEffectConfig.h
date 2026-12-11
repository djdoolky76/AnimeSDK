#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGProtoTool { class Effect; }
namespace miHoYo::HYG::NewTask { class ExecutableClientEffect; }

#define MIHOYO_HYG_AI_NPCAFFAIREFFECTCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89299C0)
#define MIHOYO_HYG_AI_NPCAFFAIREFFECTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x89298A0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairEffectConfig_TypeDefinitionIndex = 19758;

	class NpcAffairEffectConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::NewTask::ExecutableClientEffect*>* clientExeEffects; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::HYGProtoTool::Effect*>* serverEffects; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIREFFECTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIREFFECTCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
