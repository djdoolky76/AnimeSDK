#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LlmaiTakeSlotCfg.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_LLMAITAKESLOTFIXEDCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA74BD50)
#define MIHOYO_HYG_ENTITIES_LLMAITAKESLOTFIXEDCFG_RESOLVETARGET_OFFSET UNITYSDK_OFFSET(0xA74BE20)
#define MIHOYO_HYG_ENTITIES_LLMAITAKESLOTFIXEDCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA74BF10)
#define MIHOYO_HYG_ENTITIES_LLMAITAKESLOTFIXEDCFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA74BE10)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiTakeSlotFixedCfg_TypeDefinitionIndex = 2865;

	class LlmaiTakeSlotFixedCfg : public ::miHoYo::HYG::Entities::LlmaiTakeSlotCfg
	{
	public:
		::System::UInt64 editorGuid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAITAKESLOTFIXEDCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAITAKESLOTFIXEDCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAITAKESLOTFIXEDCFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Entities::Entity ResolveTarget(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAITAKESLOTFIXEDCFG_RESOLVETARGET_OFFSET))(this, B57A48BA7F25F541);
		}
	};
}
