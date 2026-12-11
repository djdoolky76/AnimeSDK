#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class AppearanceAttribData; }
namespace Proto { class LittlePlanetBriefInfo; }
namespace Proto { class SocialPlayerLimbsData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FRIENDPLANET_SOCIALPLAYERSIMPLEBRIEFINFO_RELEASEPROTORESOURCES_OFFSET UNITYSDK_OFFSET(0xC331530)
#define MIHOYO_HYG_FRIENDPLANET_SOCIALPLAYERSIMPLEBRIEFINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC331520)

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int SocialPlayerSimpleBriefInfo_TypeDefinitionIndex = 12307;

	class SocialPlayerSimpleBriefInfo : public ::System::Object
	{
	public:
		::System::UInt32 Uid; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* Nickname; // 0x18
		::System::Boolean IsOnline; // 0x20
		::System::Byte _padding1[0x7];
		::System::Int64 LastOnlineTime; // 0x28
		::System::UInt32 OrbitId; // 0x30
		::System::Byte _padding2[0x4];
		::System::UInt64 LastPushTime; // 0x38
		::System::String* Signature; // 0x40
		::System::Boolean ShouldNotify; // 0x48
		::System::Byte _padding3[0x7];
		::System::Collections::Generic::List_1<::System::UInt32>* CurrTitleList; // 0x50
		::System::String* MainlandName; // 0x58
		::System::UInt32 AvatarId; // 0x60
		::System::UInt32 GalaxyType; // 0x64
		::System::Collections::Generic::List_1<::System::UInt32>* ActivatedLucaHeartList; // 0x68
		::System::UInt32 MushroomConfigId; // 0x70
		::System::UInt32 FlowerConfigId; // 0x74
		::System::UInt32 SocialPlayerHouseLevel; // 0x78
		::System::Byte _padding4[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* SocialMostFavorNpcList; // 0x80
		::miHoYo::HYG::Entities::Entity FriendPlanetEntity; // 0x88
		::HYGProtoTool::ProtoList_1<::Proto::SocialPlayerLimbsData*>* SocialLimbsData; // 0x98
		::HYGProtoTool::ProtoRef_1<::Proto::AppearanceAttribData*> AppearanceAttribDataRef; // 0xA0
		::System::Byte _padding5[0x8];
		::HYGProtoTool::ProtoRef_1<::Proto::LittlePlanetBriefInfo*> LittlePlanetRef; // 0xB0
		::System::Byte _padding6[0x8];
		::System::Int32 GenderPreference; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_SOCIALPLAYERSIMPLEBRIEFINFO__CTOR_OFFSET))(this);
		}

		::System::Void ReleaseProtoResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_SOCIALPLAYERSIMPLEBRIEFINFO_RELEASEPROTORESOURCES_OFFSET))(this);
		}
	};
}
