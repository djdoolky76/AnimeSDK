#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x99AB440)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI___C__COLLECTRATINGSCOREROOMS_B__17_0_OFFSET UNITYSDK_OFFSET(0x99AB490)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x99AB480)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_MiTai___c_TypeDefinitionIndex = 22142;

	class GameplayUtilities_MiTai___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::miHoYo::HYG::UGC::Region::Region*>** StaticGet___9__17_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::UGC::Region::Region*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_MiTai___c_TypeDefinitionIndex)->GetStaticField(0x84B8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_MiTai___c_TypeDefinitionIndex)->GetStaticField(0x84C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _CollectRatingScoreRooms_b__17_0(::miHoYo::HYG::UGC::Region::Region* FCE701EDA934F910, ::miHoYo::HYG::UGC::Region::Region* EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::UGC::Region::Region*, ::miHoYo::HYG::UGC::Region::Region*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI___C__COLLECTRATINGSCOREROOMS_B__17_0_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}
	};
}
