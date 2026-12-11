#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_DESTROYENTITYWITHDITHER_OFFSET UNITYSDK_OFFSET(0x9906A70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_HIDEORSHOWALLAVATAR_OFFSET UNITYSDK_OFFSET(0x9906540)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_OPENCURRENTPHOTOPOSTUI_OFFSET UNITYSDK_OFFSET(0x9905F10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_OPENUI_OFFSET UNITYSDK_OFFSET(0x9904070)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_SETENTITYDITHER_OFFSET UNITYSDK_OFFSET(0x99062C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_SETENTITYSHOWABLE_OFFSET UNITYSDK_OFFSET(0x9906060)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_SHOWTIPSLOCAL_OFFSET UNITYSDK_OFFSET(0x9903FC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_FromCommand_TypeDefinitionIndex = 22070;

	class GameplayUtilities_FromCommand : public ::System::Object
	{
	public:
		static ::System::Void ShowTipsLocal(::miHoYo::HYG::Localization::TextMapContent* BC51E0E4CFC886C1)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Localization::TextMapContent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_SHOWTIPSLOCAL_OFFSET))(BC51E0E4CFC886C1);
		}

		static ::System::Void OpenUI(::System::String* E9A9D2F66ED49A66, ::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC)
		{
			return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_OPENUI_OFFSET))(E9A9D2F66ED49A66, A9EB0E1F6B0613AC);
		}

		static ::System::Void OpenCurrentPhotoPostUI(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_OPENCURRENTPHOTOPOSTUI_OFFSET))(A729875DF9D84702);
		}

		static ::System::Void SetEntityShowable(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_SETENTITYSHOWABLE_OFFSET))(A729875DF9D84702, B2496B24590517C5);
		}

		static ::System::Void SetEntityDither(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Boolean B2496B24590517C5, ::System::Single BDCDB88773321A98, ::miHoYo::HYG::HYGMaterialMod::DitherSource FF234AD3F764F6AB, ::System::String* B3FA9F39807E665E)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Boolean, ::System::Single, ::miHoYo::HYG::HYGMaterialMod::DitherSource, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_SETENTITYDITHER_OFFSET))(A729875DF9D84702, B2496B24590517C5, BDCDB88773321A98, FF234AD3F764F6AB, B3FA9F39807E665E);
		}

		static ::System::Void HideOrShowAllAvatar(::System::Boolean E6B76E4E056B1DF3, ::System::Single BDCDB88773321A98, ::System::Boolean AB86203C22A3F8B7)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_HIDEORSHOWALLAVATAR_OFFSET))(E6B76E4E056B1DF3, BDCDB88773321A98, AB86203C22A3F8B7);
		}

		static ::System::Void DestroyEntityWithDither(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND_DESTROYENTITYWITHDITHER_OFFSET))(A729875DF9D84702, E593720934ACDA9A);
		}
	};
}
