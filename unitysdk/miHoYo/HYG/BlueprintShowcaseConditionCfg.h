#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BLUEPRINTSHOWCASECONDITIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xCE1CFB0)
#define MIHOYO_HYG_BLUEPRINTSHOWCASECONDITIONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE1CE80)
#define MIHOYO_HYG_BLUEPRINTSHOWCASECONDITIONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCE1CFA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintShowcaseConditionCfg_TypeDefinitionIndex = 16409;

	class BlueprintShowcaseConditionCfg : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* tags; // 0x10
		::System::Int32 itemRank; // 0x18
		::System::Boolean not; // 0x1C
		::System::Byte _padding0[0x3];
		::System::UInt32 id; // 0x20
		::System::Int32 calculateLevel; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTSHOWCASECONDITIONCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTSHOWCASECONDITIONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTSHOWCASECONDITIONCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
