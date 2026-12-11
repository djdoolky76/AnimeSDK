#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_GETCURRENTWORLDGALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x9A24350)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_GETHOSTWORLDGALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x9A24480)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_GETSELECTEDGALAXYTASKAWARDIDS_OFFSET UNITYSDK_OFFSET(0x9A24910)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_GETSELECTEDGALAXYTASKTAGAWARDIDS_OFFSET UNITYSDK_OFFSET(0x9A24660)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_GETSELECTEDGALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x9A240C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_ISCURRENTWORLDGALAXYEQUAL_OFFSET UNITYSDK_OFFSET(0x9A245B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_ISSELECTEDGALAXYTYPEEQUAL_OFFSET UNITYSDK_OFFSET(0x9A242A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY__CTOR_OFFSET UNITYSDK_OFFSET(0x9A25380)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Galaxy_TypeDefinitionIndex = 22214;

	class GameplayUtilities_Galaxy : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY__CTOR_OFFSET))(this);
		}

		static ::Proto::GalaxyType GetSelectedGalaxyType()
		{
			return ((::Proto::GalaxyType(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_GETSELECTEDGALAXYTYPE_OFFSET))();
		}

		static ::System::Boolean IsSelectedGalaxyTypeEqual(::Proto::GalaxyType AD7706B9668D4B11)
		{
			return ((::System::Boolean(*)(::Proto::GalaxyType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_ISSELECTEDGALAXYTYPEEQUAL_OFFSET))(AD7706B9668D4B11);
		}

		static ::Proto::GalaxyType GetCurrentWorldGalaxyType()
		{
			return ((::Proto::GalaxyType(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_GETCURRENTWORLDGALAXYTYPE_OFFSET))();
		}

		static ::Proto::GalaxyType GetHostWorldGalaxyType()
		{
			return ((::Proto::GalaxyType(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_GETHOSTWORLDGALAXYTYPE_OFFSET))();
		}

		static ::System::Boolean IsCurrentWorldGalaxyEqual(::Proto::GalaxyType AD7706B9668D4B11)
		{
			return ((::System::Boolean(*)(::Proto::GalaxyType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_ISCURRENTWORLDGALAXYEQUAL_OFFSET))(AD7706B9668D4B11);
		}

		static ::System::Void GetSelectedGalaxyTaskTagAwardIds(::System::UInt32 F4E919CA1AF47848, ::System::Collections::Generic::IList_1<::System::UInt32>* EFE0C06E6EF38BC7)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_GETSELECTEDGALAXYTASKTAGAWARDIDS_OFFSET))(F4E919CA1AF47848, EFE0C06E6EF38BC7);
		}

		static ::System::Void GetSelectedGalaxyTaskAwardIds(::System::UInt32 E4E28AFF57F21B8A, ::System::Collections::Generic::IList_1<::System::UInt32>* EFE0C06E6EF38BC7)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GALAXY_GETSELECTEDGALAXYTASKAWARDIDS_OFFSET))(E4E28AFF57F21B8A, EFE0C06E6EF38BC7);
		}
	};
}
