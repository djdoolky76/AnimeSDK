#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDGAMEPLAYTAG_GETBLACKBOARDVARVALUE_OFFSET UNITYSDK_OFFSET(0xC4DA360)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDGAMEPLAYTAG_GET_KEYDATATYPE_OFFSET UNITYSDK_OFFSET(0xC4DA350)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC4DA340)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardGameplayTag_TypeDefinitionIndex = 13147;

	class ConfigVarBlackboardGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDGAMEPLAYTAG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::UnionDataType get_KeyDataType()
		{
			return ((::miHoYo::HYG::DataSharing::UnionDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDGAMEPLAYTAG_GET_KEYDATATYPE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetBlackboardVarValue(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDGAMEPLAYTAG_GETBLACKBOARDVARVALUE_OFFSET))(this, EB18CECC42A61B57, EFF8DE3240CAF48C);
		}
	};
}
