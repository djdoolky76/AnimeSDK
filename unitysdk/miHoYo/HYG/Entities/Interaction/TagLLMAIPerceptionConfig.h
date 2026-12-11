#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIPERCEPTIONCONFIG_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0xD286A20)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIPERCEPTIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD286B20)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIPERCEPTIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD286AD0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIPERCEPTIONCONFIG___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0xD286AC0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagLLMAIPerceptionConfig_TypeDefinitionIndex = 17814;

	class TagLLMAIPerceptionConfig : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::System::UInt32 webid; // 0x10
		::System::Boolean send; // 0x14
		::System::Byte _padding0[0x3];
		::System::String* desc; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* npcs; // 0x20
		::System::Single playerDistance; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIPERCEPTIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIPERCEPTIONCONFIG_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::System::UInt32 __iFixBaseProxy_GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIPERCEPTIONCONFIG___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIPERCEPTIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
