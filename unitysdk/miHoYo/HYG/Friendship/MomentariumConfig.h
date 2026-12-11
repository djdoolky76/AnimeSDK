#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Friendship { class SharedMomentCaptureConfig; }
namespace miHoYo::HYG::Friendship { class SharedMomentConfig; }
namespace miHoYo::HYG::Friendship { class SharedMomentKeepingGroupConfig; }
namespace miHoYo::HYG::Friendship { class SharedMomentSphereConfig; }

#define MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_GET_MOMENTCAPTURECONFIGS_OFFSET UNITYSDK_OFFSET(0xC928A00)
#define MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_GET_MOMENTCAPTURECOUNTREGIONS_OFFSET UNITYSDK_OFFSET(0xC928890)
#define MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_GET_MOMENTCONFIGS_OFFSET UNITYSDK_OFFSET(0xC9289F0)
#define MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_GET_MOMENTKEEPINGGROUPCONFIGS_OFFSET UNITYSDK_OFFSET(0xC928B70)
#define MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_GET_SPHERECONFIG_OFFSET UNITYSDK_OFFSET(0xC9288A0)
#define MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC928A10)
#define MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_MIHOYO_HYG_FRIENDSHIP_ISHAREDMOMENTCAPTURECONFIGPROVIDER_GET_CAPTURECONFIGS_OFFSET UNITYSDK_OFFSET(0xC928950)
#define MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_MIHOYO_HYG_FRIENDSHIP_ISHAREDMOMENTKEEPINGGROUPCONFIGPROVIDER_GET_MOMENTKEEPINGGROUPCONFIGS_OFFSET UNITYSDK_OFFSET(0xC9288B0)
#define MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC928880)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int MomentariumConfig_TypeDefinitionIndex = 14901;

	class MomentariumConfig : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* _momentCaptureCountRegions; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::SharedMomentCaptureConfig*>* _momentCaptureConfigs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::SharedMomentKeepingGroupConfig*>* _momentKeepingGroupConfigs; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::SharedMomentConfig*>* _momentConfigs; // 0x28
		::miHoYo::HYG::Friendship::SharedMomentSphereConfig* _sphereConfig; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Int32>* get_MomentCaptureCountRegions()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_GET_MOMENTCAPTURECOUNTREGIONS_OFFSET))(this);
		}

		::miHoYo::HYG::Friendship::SharedMomentSphereConfig* get_SphereConfig()
		{
			return ((::miHoYo::HYG::Friendship::SharedMomentSphereConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_GET_SPHERECONFIG_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Friendship::SharedMomentKeepingGroupConfig*>* miHoYo_HYG_Friendship_ISharedMomentKeepingGroupConfigProvider_get_MomentKeepingGroupConfigs()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Friendship::SharedMomentKeepingGroupConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_MIHOYO_HYG_FRIENDSHIP_ISHAREDMOMENTKEEPINGGROUPCONFIGPROVIDER_GET_MOMENTKEEPINGGROUPCONFIGS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Friendship::SharedMomentCaptureConfig*>* miHoYo_HYG_Friendship_ISharedMomentCaptureConfigProvider_get_CaptureConfigs()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Friendship::SharedMomentCaptureConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_MIHOYO_HYG_FRIENDSHIP_ISHAREDMOMENTCAPTURECONFIGPROVIDER_GET_CAPTURECONFIGS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::SharedMomentConfig*>* get_MomentConfigs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::SharedMomentConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_GET_MOMENTCONFIGS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::SharedMomentCaptureConfig*>* get_MomentCaptureConfigs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::SharedMomentCaptureConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_GET_MOMENTCAPTURECONFIGS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::SharedMomentKeepingGroupConfig*>* get_MomentKeepingGroupConfigs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::SharedMomentKeepingGroupConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_MOMENTARIUMCONFIG_GET_MOMENTKEEPINGGROUPCONFIGS_OFFSET))(this);
		}
	};
}
