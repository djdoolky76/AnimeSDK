#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG { class TagButtonInfo; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONINFODATA_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0x869ACD0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONINFODATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x869ABE0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONINFODATA__CTOR_OFFSET UNITYSDK_OFFSET(0x869ABD0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONINFODATA___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0x869ACC0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagButtonInfoData_TypeDefinitionIndex = 1873;

	class TagButtonInfoData : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::miHoYo::HYG::TagButtonInfo* ButtonInfo; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONINFODATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONINFODATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag __iFixBaseProxy_GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONINFODATA___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONINFODATA_GETLIMITEDPARENTTAG_OFFSET))(this);
		}
	};
}
