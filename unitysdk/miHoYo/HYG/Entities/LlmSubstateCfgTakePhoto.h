#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LlmSubstateCfg.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class AB646DB00EB7D796;
class BEBB6A2A710F9CD3;
class EB65D5632AEA4B0E;

#define MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGTAKEPHOTO_CREATESUBSTATE_OFFSET UNITYSDK_OFFSET(0x8C946F0)
#define MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGTAKEPHOTO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C94640)
#define MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGTAKEPHOTO__CTOR_OFFSET UNITYSDK_OFFSET(0x8C946E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmSubstateCfgTakePhoto_TypeDefinitionIndex = 20863;

	class LlmSubstateCfgTakePhoto : public ::miHoYo::HYG::Entities::LlmSubstateCfg
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGTAKEPHOTO__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGTAKEPHOTO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::EB65D5632AEA4B0E* CreateSubState(::AB646DB00EB7D796* B57A48BA7F25F541, ::BEBB6A2A710F9CD3* E9AF42A331F4B8B1)
		{
			return ((::EB65D5632AEA4B0E*(*)(::PVOID, ::AB646DB00EB7D796*, ::BEBB6A2A710F9CD3*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGTAKEPHOTO_CREATESUBSTATE_OFFSET))(this, B57A48BA7F25F541, E9AF42A331F4B8B1);
		}
	};
}
