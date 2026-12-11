#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/B4D5E3BE94279385.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_PLACEMENTREPLACER_A058EDE92BAC91BE_OFFSET UNITYSDK_OFFSET(0xD5047B0)
#define MIHOYO_HYG_PLACEMENTREPLACER_E50C66720972E51B_OFFSET UNITYSDK_OFFSET(0xD504690)
#define MIHOYO_HYG_PLACEMENTREPLACER_EE70B7AE66EB1C5E_OFFSET UNITYSDK_OFFSET(0xD504CF0)
#define MIHOYO_HYG_PLACEMENTREPLACER__CTOR_OFFSET UNITYSDK_OFFSET(0xD504CC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlacementReplacer_TypeDefinitionIndex = 18934;

	class PlacementReplacer : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTREPLACER__CTOR_OFFSET))(this);
		}

		::System::Void E50C66720972E51B(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& E94FFFB2357DA7A0, ::UnityEngine::Vector3 A1B6624EDD6BB55A, ::UnityEngine::Vector3 A0BA2B3307733BEB, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::B4D5E3BE94279385 FE26B9F2370F19EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::B4D5E3BE94279385))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTREPLACER_E50C66720972E51B_OFFSET))(this, E94FFFB2357DA7A0, A1B6624EDD6BB55A, A0BA2B3307733BEB, B8B6BC1DE267FBED, FE26B9F2370F19EA);
		}

		::System::Void A058EDE92BAC91BE(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& E94FFFB2357DA7A0, ::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930, ::UnityEngine::Vector2Int AA2E58F15FFC3D79, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::B4D5E3BE94279385 FE26B9F2370F19EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector2Int, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::B4D5E3BE94279385))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTREPLACER_A058EDE92BAC91BE_OFFSET))(this, E94FFFB2357DA7A0, BF4336AD773DF930, AA2E58F15FFC3D79, B8B6BC1DE267FBED, FE26B9F2370F19EA);
		}

		::System::Void EE70B7AE66EB1C5E(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& E94FFFB2357DA7A0, ::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::UnityEngine::Vector2Int EA85C4DBC9EEC432, ::miHoYo::HYG::FaceDir AB7C21B25274C244, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::B4D5E3BE94279385 FE26B9F2370F19EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::B4D5E3BE94279385))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTREPLACER_EE70B7AE66EB1C5E_OFFSET))(this, E94FFFB2357DA7A0, BF4336AD773DF930, FFBD0A9F04687CA3, EA85C4DBC9EEC432, AB7C21B25274C244, B8B6BC1DE267FBED, FE26B9F2370F19EA);
		}
	};
}
