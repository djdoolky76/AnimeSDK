#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::StarExploreModule { class StarExploreIslandQualityTipEntry; }

#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLORECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7A76E0)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLORECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A7650)

namespace miHoYo::HYG::StarExploreModule
{
	inline static constexpr unsigned int StarExploreCfg_TypeDefinitionIndex = 8783;

	class StarExploreCfg : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::StarExploreModule::StarExploreIslandQualityTipEntry*>* islandQualityTips; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLORECFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLORECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
