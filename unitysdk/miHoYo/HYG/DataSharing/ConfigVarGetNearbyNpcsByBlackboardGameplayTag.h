#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDGAMEPLAYTAG_GET_KEYDATATYPE_OFFSET UNITYSDK_OFFSET(0xD4AB250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDGAMEPLAYTAG_READVALUE_OFFSET UNITYSDK_OFFSET(0xD4AB180)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xD4AB100)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNearbyNpcsByBlackboardGameplayTag_TypeDefinitionIndex = 18708;

	class ConfigVarGetNearbyNpcsByBlackboardGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDGAMEPLAYTAG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag ReadValue(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDGAMEPLAYTAG_READVALUE_OFFSET))(this, EB18CECC42A61B57);
		}

		::miHoYo::HYG::DataSharing::UnionDataType get_KeyDataType()
		{
			return ((::miHoYo::HYG::DataSharing::UnionDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDGAMEPLAYTAG_GET_KEYDATATYPE_OFFSET))(this);
		}
	};
}
