#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REGION_GETREGIONTYPEATWORLDPOS_OFFSET UNITYSDK_OFFSET(0x99BE360)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REGION_HASREGIONATWORLDPOS_OFFSET UNITYSDK_OFFSET(0x99BE250)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REGION_HASREGIONTYPEATWORLDPOS_OFFSET UNITYSDK_OFFSET(0x99BE4A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REGION_TRYGETNEARESTWALLDISTANCE_OFFSET UNITYSDK_OFFSET(0x99BE5F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REGION_TRYGETREGIONATWORLDPOS_OFFSET UNITYSDK_OFFSET(0x99BDF70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REGION__CCTOR_OFFSET UNITYSDK_OFFSET(0x99BE770)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Region_TypeDefinitionIndex = 22160;

	class GameplayUtilities_Region : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>** StaticGet_s_regionIdBuffer()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Region_TypeDefinitionIndex)->GetStaticField(0x84E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REGION__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryGetRegionAtWorldPos(::UnityEngine::Vector3 AEC8D42E59162A9C, ::miHoYo::HYG::UGC::Region::Region*& A222199C001ABD4D)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::miHoYo::HYG::UGC::Region::Region*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REGION_TRYGETREGIONATWORLDPOS_OFFSET))(AEC8D42E59162A9C, A222199C001ABD4D);
		}

		static ::System::Boolean HasRegionAtWorldPos(::UnityEngine::Vector3 AEC8D42E59162A9C)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REGION_HASREGIONATWORLDPOS_OFFSET))(AEC8D42E59162A9C);
		}

		static ::miHoYo::HYG::UGC::Region::RegionType GetRegionTypeAtWorldPos(::UnityEngine::Vector3 AEC8D42E59162A9C)
		{
			return ((::miHoYo::HYG::UGC::Region::RegionType(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REGION_GETREGIONTYPEATWORLDPOS_OFFSET))(AEC8D42E59162A9C);
		}

		static ::System::Boolean HasRegionTypeAtWorldPos(::UnityEngine::Vector3 AEC8D42E59162A9C, ::miHoYo::HYG::UGC::Region::RegionType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::miHoYo::HYG::UGC::Region::RegionType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REGION_HASREGIONTYPEATWORLDPOS_OFFSET))(AEC8D42E59162A9C, F001312809ED3B48);
		}

		static ::System::Boolean TryGetNearestWallDistance(::UnityEngine::Vector3 AEC8D42E59162A9C, ::System::Single& A304563C19C0F5A9)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REGION_TRYGETNEARESTWALLDISTANCE_OFFSET))(AEC8D42E59162A9C, A304563C19C0F5A9);
		}
	};
}
