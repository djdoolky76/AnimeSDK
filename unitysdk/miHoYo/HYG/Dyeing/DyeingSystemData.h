#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Dyeing { class ColorBlockData; }
namespace miHoYo::HYG::Dyeing { class ColorGroupData; }
namespace miHoYo::HYG::Dyeing { class FurnitureAssetData; }
namespace miHoYo::HYG::Dyeing { class HairAssetData; }

#define MIHOYO_HYG_DYEING_DYEINGSYSTEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA2B8AD0)

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int DyeingSystemData_TypeDefinitionIndex = 24459;

	class DyeingSystemData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* colorBlocks; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorGroupData*>* colorGroups; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::HairAssetData*>* hairAssets; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::FurnitureAssetData*>* furnitureAssets; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_DYEINGSYSTEMDATA__CTOR_OFFSET))(this);
		}
	};
}
