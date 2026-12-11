#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class BuffValueData; }

#define MIHOYO_HYG_ENTITIES_TAGBUFFDATA_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0xD066D30)
#define MIHOYO_HYG_ENTITIES_TAGBUFFDATA_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xD066DD0)
#define MIHOYO_HYG_ENTITIES_TAGBUFFDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD066C40)
#define MIHOYO_HYG_ENTITIES_TAGBUFFDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD066C20)
#define MIHOYO_HYG_ENTITIES_TAGBUFFDATA___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0xD066D20)
#define MIHOYO_HYG_ENTITIES_TAGBUFFDATA___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xD066C30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TagBuffData_TypeDefinitionIndex = 1807;

	class TagBuffData : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::miHoYo::HYG::Entities::BuffValueData* value; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGBUFFDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag __iFixBaseProxy_GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGBUFFDATA___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGBUFFDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 __iFixBaseProxy_GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGBUFFDATA___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::System::UInt32 GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGBUFFDATA_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGBUFFDATA_GETLIMITEDPARENTTAG_OFFSET))(this);
		}
	};
}
