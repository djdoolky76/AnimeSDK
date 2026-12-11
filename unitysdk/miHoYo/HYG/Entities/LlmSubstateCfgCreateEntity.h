#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LlmSubstateCfg.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class AB646DB00EB7D796;
class BEBB6A2A710F9CD3;
class EB65D5632AEA4B0E;

#define MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY_CREATESUBSTATE_OFFSET UNITYSDK_OFFSET(0xA027C90)
#define MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY_GET_POS_OFFSET UNITYSDK_OFFSET(0xA027E10)
#define MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY_GET_ROT_OFFSET UNITYSDK_OFFSET(0xA027F50)
#define MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA027E30)
#define MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY_SET_POS_OFFSET UNITYSDK_OFFSET(0xA027F60)
#define MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY_SET_ROT_OFFSET UNITYSDK_OFFSET(0xA027F40)
#define MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xA027E00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmSubstateCfgCreateEntity_TypeDefinitionIndex = 23719;

	class LlmSubstateCfgCreateEntity : public ::miHoYo::HYG::Entities::LlmSubstateCfg
	{
	public:
		::System::UInt32 configid; // 0x10
		::System::UInt32 entityType; // 0x14
		::UnityEngine::Vector3 _Pos_k__BackingField; // 0x18
		::UnityEngine::Quaternion _Rot_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY__CTOR_OFFSET))(this);
		}

		::EB65D5632AEA4B0E* CreateSubState(::AB646DB00EB7D796* B57A48BA7F25F541, ::BEBB6A2A710F9CD3* E9AF42A331F4B8B1)
		{
			return ((::EB65D5632AEA4B0E*(*)(::PVOID, ::AB646DB00EB7D796*, ::BEBB6A2A710F9CD3*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY_CREATESUBSTATE_OFFSET))(this, B57A48BA7F25F541, E9AF42A331F4B8B1);
		}

		::UnityEngine::Vector3 get_Pos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY_GET_POS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Rot(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY_SET_ROT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Quaternion get_Rot()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY_GET_ROT_OFFSET))(this);
		}

		::System::Void set_Pos(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMSUBSTATECFGCREATEENTITY_SET_POS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
