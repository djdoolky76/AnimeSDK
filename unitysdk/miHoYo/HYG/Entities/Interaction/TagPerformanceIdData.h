#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGPERFORMANCEIDDATA_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0x8E1CC10)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGPERFORMANCEIDDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E1CB40)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGPERFORMANCEIDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8E1CBF0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGPERFORMANCEIDDATA___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0x8E1CC00)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagPerformanceIdData_TypeDefinitionIndex = 21425;

	class TagPerformanceIdData : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::System::UInt64 PerformanceId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGPERFORMANCEIDDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGPERFORMANCEIDDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag __iFixBaseProxy_GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGPERFORMANCEIDDATA___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGPERFORMANCEIDDATA_GETLIMITEDPARENTTAG_OFFSET))(this);
		}
	};
}
