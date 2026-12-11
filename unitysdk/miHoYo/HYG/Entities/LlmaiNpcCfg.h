#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class EntityTagWhiteList; }
namespace miHoYo::HYG::Entities { class LlmaiCustomPerceptionCfg; }
namespace miHoYo::HYG::Entities { class LlmaiSensorCfg; }
namespace miHoYo::HYG::Entities { class LlmaiTakeSlotCfg; }

#define MIHOYO_HYG_ENTITIES_LLMAINPCCFG_GETDESC_OFFSET UNITYSDK_OFFSET(0xC80FA40)
#define MIHOYO_HYG_ENTITIES_LLMAINPCCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xC80FF70)
#define MIHOYO_HYG_ENTITIES_LLMAINPCCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC80FAE0)
#define MIHOYO_HYG_ENTITIES_LLMAINPCCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC80FB20)
#define MIHOYO_HYG_ENTITIES_LLMAINPCCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC80FCD0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiNpcCfg_TypeDefinitionIndex = 14423;

	class LlmaiNpcCfg : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Boolean useBtSync; // 0x14
		::System::Boolean blockInteract; // 0x15
		::System::Boolean canBePushed; // 0x16
		::System::Boolean canTriggerUnstuck; // 0x17
		::System::Boolean enablePositionCheck; // 0x18
		::System::Boolean allowReCreate; // 0x19
		::System::Boolean fastAuthoritySwitch; // 0x1A
		::System::Boolean enableSensor; // 0x1B
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LlmaiSensorCfg*>* sensers; // 0x20
		::miHoYo::HYG::EntityTagWhiteList* customPerception; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LlmaiCustomPerceptionCfg*>* customPlayPerceptions; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LlmaiTakeSlotCfg*>* takeSlots; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAINPCCFG__CTOR_OFFSET))(this);
		}

		::System::String* GetDesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAINPCCFG_GETDESC_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAINPCCFG_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAINPCCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAINPCCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
