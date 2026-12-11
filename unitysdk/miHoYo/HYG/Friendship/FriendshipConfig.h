#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActMiscConfig.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendshipLevelConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG::Friendship { class FriendlyActConfig; }
namespace miHoYo::HYG::Friendship { class FriendlyActMoonletConfig; }
namespace miHoYo::HYG::Friendship { class FriendshipMoonletOrbitConfig; }

#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_ACTCONFIGS_OFFSET UNITYSDK_OFFSET(0xA1E4C50)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_BESTIEMAKINGRITESEARCHRADIUS_OFFSET UNITYSDK_OFFSET(0xA1E4CA0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_LEVELCONFIGS_OFFSET UNITYSDK_OFFSET(0xA1E4CB0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_MISCCONFIG_OFFSET UNITYSDK_OFFSET(0xA1E4BC0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_MOONLETCONFIGS_OFFSET UNITYSDK_OFFSET(0xA1E4C40)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_NONEBESTIESTARLINGPREFABPATH_OFFSET UNITYSDK_OFFSET(0xA1E4C60)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_ORBITCONFIG_OFFSET UNITYSDK_OFFSET(0xA1E4BE0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_STARLINGPREFABPATH_OFFSET UNITYSDK_OFFSET(0xA1E4BF0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1E4970)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_MIHOYO_HYG_FRIENDSHIP_IFRIENDLYACTMOONLETCONFIGPROVIDER_GET_MOONLETCONFIGS_OFFSET UNITYSDK_OFFSET(0xA1E4B20)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA1E4C30)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendshipConfig_TypeDefinitionIndex = 24148;

	class FriendshipConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::FriendshipLevelConfig>* _levelConfigs; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::FriendlyActMoonletConfig*>* _moonletConfigs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::FriendlyActConfig*>* _actConfigs; // 0x20
		::miHoYo::HYG::Friendship::FriendshipMoonletOrbitConfig* _orbitConfig; // 0x28
		::System::Single _bestieMakingRiteSearchRadius; // 0x30
		::System::Byte _padding0[0x4];
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* _starlingPrefabPicker; // 0x38
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* _nonBestieStarlingPrefabPicker; // 0x40
		::miHoYo::HYG::Friendship::FriendlyActMiscConfig _miscConfig; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Friendship::FriendlyActMoonletConfig*>* miHoYo_HYG_Friendship_IFriendlyActMoonletConfigProvider_get_MoonletConfigs()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Friendship::FriendlyActMoonletConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_MIHOYO_HYG_FRIENDSHIP_IFRIENDLYACTMOONLETCONFIGPROVIDER_GET_MOONLETCONFIGS_OFFSET))(this);
		}

		::miHoYo::HYG::Friendship::FriendlyActMiscConfig get_MiscConfig()
		{
			return ((::miHoYo::HYG::Friendship::FriendlyActMiscConfig(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_MISCCONFIG_OFFSET))(this);
		}

		::miHoYo::HYG::Friendship::FriendshipMoonletOrbitConfig* get_OrbitConfig()
		{
			return ((::miHoYo::HYG::Friendship::FriendshipMoonletOrbitConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_ORBITCONFIG_OFFSET))(this);
		}

		::System::String* get_StarlingPrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_STARLINGPREFABPATH_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::FriendlyActMoonletConfig*>* get_MoonletConfigs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::FriendlyActMoonletConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_MOONLETCONFIGS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::FriendlyActConfig*>* get_ActConfigs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::FriendlyActConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_ACTCONFIGS_OFFSET))(this);
		}

		::System::String* get_NoneBestieStarlingPrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_NONEBESTIESTARLINGPREFABPATH_OFFSET))(this);
		}

		::System::Single get_BestieMakingRiteSearchRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_BESTIEMAKINGRITESEARCHRADIUS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::FriendshipLevelConfig>* get_LevelConfigs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::FriendshipLevelConfig>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPCONFIG_GET_LEVELCONFIGS_OFFSET))(this);
		}
	};
}
