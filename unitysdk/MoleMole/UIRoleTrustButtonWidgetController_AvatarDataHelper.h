#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
class GOMCKAHMFAE;
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UIROLETRUSTBUTTONWIDGETCONTROLLER_AVATARDATAHELPER_GET_AVATARTEMPLATE_OFFSET UNITYSDK_OFFSET(0x18221700)
#define MOLEMOLE_UIROLETRUSTBUTTONWIDGETCONTROLLER_AVATARDATAHELPER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x18221760)
#define MOLEMOLE_UIROLETRUSTBUTTONWIDGETCONTROLLER_AVATARDATAHELPER_SET_AVATARTEMPLATE_OFFSET UNITYSDK_OFFSET(0x18221710)
#define MOLEMOLE_UIROLETRUSTBUTTONWIDGETCONTROLLER_AVATARDATAHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x18221AF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleTrustButtonWidgetController_AvatarDataHelper_TypeDefinitionIndex = 41051;

	class UIRoleTrustButtonWidgetController_AvatarDataHelper : public ::System::Object
	{
	public:
		::FBHGBBPGIDE* ElementIcon; // 0x10
		::GOMCKAHMFAE* _avatarTemplate; // 0x18
		::FBHGBBPGIDE* ProfessionIcon; // 0x20
		::UnityEngine::UI::Extension::UILocalizationText* RoleName; // 0x28

		::System::Void _ctor(::UnityEngine::UI::Extension::UILocalizationText* roleName, ::FBHGBBPGIDE* professionIcon, ::FBHGBBPGIDE* elementIcon)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*, ::FBHGBBPGIDE*, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLETRUSTBUTTONWIDGETCONTROLLER_AVATARDATAHELPER__CTOR_OFFSET))(this, roleName, professionIcon, elementIcon);
		}

		::GOMCKAHMFAE* get_avatarTemplate()
		{
			return ((::GOMCKAHMFAE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLETRUSTBUTTONWIDGETCONTROLLER_AVATARDATAHELPER_GET_AVATARTEMPLATE_OFFSET))(this);
		}

		::System::Void set_avatarTemplate(::GOMCKAHMFAE* value)
		{
			return ((::System::Void(*)(::PVOID, ::GOMCKAHMFAE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLETRUSTBUTTONWIDGETCONTROLLER_AVATARDATAHELPER_SET_AVATARTEMPLATE_OFFSET))(this, value);
		}

		::System::Void RefreshView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLETRUSTBUTTONWIDGETCONTROLLER_AVATARDATAHELPER_REFRESHVIEW_OFFSET))(this);
		}
	};
}
