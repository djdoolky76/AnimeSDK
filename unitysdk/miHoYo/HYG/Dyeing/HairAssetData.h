#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Dyeing/AssetType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Dyeing { class RegionConfig; }

#define MIHOYO_HYG_DYEING_HAIRASSETDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF5F100)
#define MIHOYO_HYG_DYEING_HAIRASSETDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCF5F2C0)

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int HairAssetData_TypeDefinitionIndex = 16925;

	class HairAssetData : public ::System::Object
	{
	public:
		::System::UInt32 configId; // 0x10
		::miHoYo::HYG::Dyeing::AssetType AssetType; // 0x14
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::RegionConfig*>* regions; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* regionToColorGroups; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* regionToColorBlocks; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* recommendedSchemes; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* colorBlockEnableTag; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>*>* regionIdToColorBlockEnableTag; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* regionIdToDefaultColor; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_HAIRASSETDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_HAIRASSETDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
