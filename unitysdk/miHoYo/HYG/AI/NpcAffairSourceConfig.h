#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class ISingleKey_1;

#define MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8C83320)
#define MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x8C833C0)
#define MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x8C83300)
#define MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C83140)
#define MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8C83260)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairSourceConfig_TypeDefinitionIndex = 20818;

	class NpcAffairSourceConfig : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* entries; // 0x20
		::ISingleKey_1<::System::UInt32>* _iSingleKeyImplementation; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG_GET_KEY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG_GET_DESC_OFFSET))(this);
		}
	};
}
