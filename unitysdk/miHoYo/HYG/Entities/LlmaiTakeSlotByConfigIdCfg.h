#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LlmaiTakeSlotCfg.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_LLMAITAKESLOTBYCONFIGIDCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E2BA70)
#define MIHOYO_HYG_ENTITIES_LLMAITAKESLOTBYCONFIGIDCFG_RESOLVETARGET_OFFSET UNITYSDK_OFFSET(0x8E2B950)
#define MIHOYO_HYG_ENTITIES_LLMAITAKESLOTBYCONFIGIDCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2B940)
#define MIHOYO_HYG_ENTITIES_LLMAITAKESLOTBYCONFIGIDCFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E2BA60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiTakeSlotByConfigIdCfg_TypeDefinitionIndex = 21467;

	class LlmaiTakeSlotByConfigIdCfg : public ::miHoYo::HYG::Entities::LlmaiTakeSlotCfg
	{
	public:
		::System::UInt32 configId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAITAKESLOTBYCONFIGIDCFG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity ResolveTarget(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAITAKESLOTBYCONFIGIDCFG_RESOLVETARGET_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAITAKESLOTBYCONFIGIDCFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAITAKESLOTBYCONFIGIDCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
