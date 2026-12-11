#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_GET_BAZAARJELLYVFXPATH_OFFSET UNITYSDK_OFFSET(0x72986B0)
#define MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_GET_BAZAARWATERHEIGHTCHECKDIS_OFFSET UNITYSDK_OFFSET(0x72986D0)
#define MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_GET_FISHLANDCHECKLAYEROVERRIDE_OFFSET UNITYSDK_OFFSET(0x7298730)
#define MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_GET_FISHTERRAINCHECKLAYEROVERRIDE_OFFSET UNITYSDK_OFFSET(0x7298710)
#define MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_GET_FISHWATERRETRYINTERVAL_OFFSET UNITYSDK_OFFSET(0x72986F0)
#define MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x7298750)
#define MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_SET_BAZAARJELLYVFXPATH_OFFSET UNITYSDK_OFFSET(0x72986C0)
#define MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_SET_BAZAARWATERHEIGHTCHECKDIS_OFFSET UNITYSDK_OFFSET(0x72986E0)
#define MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_SET_FISHLANDCHECKLAYEROVERRIDE_OFFSET UNITYSDK_OFFSET(0x7298740)
#define MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_SET_FISHTERRAINCHECKLAYEROVERRIDE_OFFSET UNITYSDK_OFFSET(0x7298720)
#define MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_SET_FISHWATERRETRYINTERVAL_OFFSET UNITYSDK_OFFSET(0x7298700)
#define MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x7295AF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGConstants_FishingConstants_TypeDefinitionIndex = 36856;

	class HYGConstants_FishingConstants : public ::System::Object
	{
	public:
		::System::String* _BazaarJellyVfxPath_k__BackingField; // 0x10
		::System::Single _BazaarWaterHeightCheckDis_k__BackingField; // 0x18
		::UnityEngine::LayerMask _FishLandCheckLayerOverride_k__BackingField; // 0x1C
		::UnityEngine::LayerMask _FishTerrainCheckLayerOverride_k__BackingField; // 0x20
		::System::Single _FishWaterRetryInterval_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS__CTOR_OFFSET))(this);
		}

		::System::String* get_BazaarJellyVfxPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_GET_BAZAARJELLYVFXPATH_OFFSET))(this);
		}

		::System::Void set_BazaarJellyVfxPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_SET_BAZAARJELLYVFXPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_BazaarWaterHeightCheckDis()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_GET_BAZAARWATERHEIGHTCHECKDIS_OFFSET))(this);
		}

		::System::Void set_BazaarWaterHeightCheckDis(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_SET_BAZAARWATERHEIGHTCHECKDIS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_FishWaterRetryInterval()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_GET_FISHWATERRETRYINTERVAL_OFFSET))(this);
		}

		::System::Void set_FishWaterRetryInterval(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_SET_FISHWATERRETRYINTERVAL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::LayerMask get_FishTerrainCheckLayerOverride()
		{
			return ((::UnityEngine::LayerMask(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_GET_FISHTERRAINCHECKLAYEROVERRIDE_OFFSET))(this);
		}

		::System::Void set_FishTerrainCheckLayerOverride(::UnityEngine::LayerMask E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_SET_FISHTERRAINCHECKLAYEROVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::LayerMask get_FishLandCheckLayerOverride()
		{
			return ((::UnityEngine::LayerMask(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_GET_FISHLANDCHECKLAYEROVERRIDE_OFFSET))(this);
		}

		::System::Void set_FishLandCheckLayerOverride(::UnityEngine::LayerMask E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_SET_FISHLANDCHECKLAYEROVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_FISHINGCONSTANTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
