#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/WallEdgeBehavior.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_EDGEBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xB8EAF30)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xB8EA8A0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_LOCALAXISTOALIGNWITHMOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0xB8EAAD0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_LOCALAXISTOALIGNWITHWALLNORMAL_OFFSET UNITYSDK_OFFSET(0xB8EAB00)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_MAXVALIDWALLNORMAL_OFFSET UNITYSDK_OFFSET(0xB8EAAC0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_MINVALIDWALLNORMAL_OFFSET UNITYSDK_OFFSET(0xB8EAB30)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_MINWALLHEIGHTDIFFERENCE_OFFSET UNITYSDK_OFFSET(0xB8EA890)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_SURFACEOFFSET_OFFSET UNITYSDK_OFFSET(0xB8EAAF0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_WALLLAYERMASK_OFFSET UNITYSDK_OFFSET(0xB8EAB20)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8EAFE0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xB8EAF40)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xB8EAB40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int WallCrawlerSettings_TypeDefinitionIndex = 9364;

	struct alignas(4) WallCrawlerSettings
	{
		static ::miHoYo::HYG::Entities::WallCrawlerSettings* StaticGet_Default()
		{
			return (::miHoYo::HYG::Entities::WallCrawlerSettings*)Il2CppClass::FromTypeDefinitionIndex(WallCrawlerSettings_TypeDefinitionIndex)->GetStaticField(0x8154, 1);
		}
		::UnityEngine::LayerMask _wallLayerMask; // 0x10
		::System::Single _sufaceOffset; // 0x14
		::miHoYo::HYG::Entities::WallEdgeBehavior _edgeBehavior; // 0x18
		::UnityEngine::Vector3 _localAxisToAlignWithWallNormal; // 0x1C
		::UnityEngine::Vector3 _localAxisToAlignWithMoveDirection; // 0x28
		::System::Single _minValidWallNormal; // 0x34
		::System::Single _maxValidWallNormal; // 0x38
		::System::Single _minWallHeightDifference; // 0x3C

		::System::Void _ctor(::UnityEngine::LayerMask B097AFB3525B0ECB, ::System::Single EBB3250D2DE49F97, ::miHoYo::HYG::Entities::WallEdgeBehavior A21C65CAAC3FF985, ::UnityEngine::Vector3 F1E81574EBFC2E71, ::UnityEngine::Vector3 A657259395E120B9, ::System::Single EBA1523EFC81CC6C, ::System::Single F3E289CDE5927190)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask, ::System::Single, ::miHoYo::HYG::Entities::WallEdgeBehavior, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS__CTOR_OFFSET))(this, B097AFB3525B0ECB, EBB3250D2DE49F97, A21C65CAAC3FF985, F1E81574EBFC2E71, A657259395E120B9, EBA1523EFC81CC6C, F3E289CDE5927190);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS__CCTOR_OFFSET))();
		}

		::System::Single get_MinWallHeightDifference()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_MINWALLHEIGHTDIFFERENCE_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_ISVALID_OFFSET))(this);
		}

		::System::Single get_MaxValidWallNormal()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_MAXVALIDWALLNORMAL_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_LocalAxisToAlignWithMoveDirection()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_LOCALAXISTOALIGNWITHMOVEDIRECTION_OFFSET))(this);
		}

		::System::Single get_SurfaceOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_SURFACEOFFSET_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_LocalAxisToAlignWithWallNormal()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_LOCALAXISTOALIGNWITHWALLNORMAL_OFFSET))(this);
		}

		::UnityEngine::LayerMask get_WallLayerMask()
		{
			return ((::UnityEngine::LayerMask(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_WALLLAYERMASK_OFFSET))(this);
		}

		::System::Single get_MinValidWallNormal()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_MINVALIDWALLNORMAL_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::WallEdgeBehavior get_EdgeBehavior()
		{
			return ((::miHoYo::HYG::Entities::WallEdgeBehavior(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_GET_EDGEBEHAVIOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSETTINGS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
