#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_BOATSAILDURATION_OFFSET UNITYSDK_OFFSET(0x8C3B850)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_BOATSAILSPEEDMAX_OFFSET UNITYSDK_OFFSET(0x8C3BA30)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_BOATSAILSPEEDMIN_OFFSET UNITYSDK_OFFSET(0x8C3B860)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_NEARSTARISLANDDURATION_OFFSET UNITYSDK_OFFSET(0x8C3B830)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_NOTATSTARISLANDDURATION_OFFSET UNITYSDK_OFFSET(0x8C3B8C0)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_NPCPLAYINGATLTAGS_OFFSET UNITYSDK_OFFSET(0x8C3BA20)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_STARISLANDDISTANCETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x8C3B840)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C3B8D0)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x8C3B870)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaNPCReactParam_TypeDefinitionIndex = 2107;

	class StarSeaNPCReactParam : public ::System::Object
	{
	public:
		::System::Single _starIslandDistanceThreshold; // 0x10
		::System::Single _notAtStarIslandDuration; // 0x14
		::System::Single _nearStarIslandDuration; // 0x18
		::System::Single _boatSailSpeedMin; // 0x1C
		::System::Single _boatSailSpeedMax; // 0x20
		::System::Single _boatSailDuration; // 0x24
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _npcPlayingAtlTags; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM__CTOR_OFFSET))(this);
		}

		::System::Single get_NearStarIslandDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_NEARSTARISLANDDURATION_OFFSET))(this);
		}

		::System::Single get_StarIslandDistanceThreshold()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_STARISLANDDISTANCETHRESHOLD_OFFSET))(this);
		}

		::System::Single get_BoatSailDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_BOATSAILDURATION_OFFSET))(this);
		}

		::System::Single get_BoatSailSpeedMin()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_BOATSAILSPEEDMIN_OFFSET))(this);
		}

		::System::Single get_NotAtStarIslandDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_NOTATSTARISLANDDURATION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* get_NpcPlayingAtlTags()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_NPCPLAYINGATLTAGS_OFFSET))(this);
		}

		::System::Single get_BoatSailSpeedMax()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACTPARAM_GET_BOATSAILSPEEDMAX_OFFSET))(this);
		}
	};
}
