#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGPOSITIVEDATA_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0xCA95860)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGPOSITIVEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA95920)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGPOSITIVEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCA95900)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGPOSITIVEDATA___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0xCA95910)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagPositiveData_TypeDefinitionIndex = 1578;

	class TagPositiveData : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::System::Single PositiveValue; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGPOSITIVEDATA__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGPOSITIVEDATA_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::System::UInt32 __iFixBaseProxy_GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGPOSITIVEDATA___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGPOSITIVEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
