#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIGeneralShopLevelInfoWidgetController.h"

class CBKKKEDDLCB;
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UIVIDEOSHOPLEVELINFOWIDGETCONTROLLER_CIMPJIIPMGM_OFFSET UNITYSDK_OFFSET(0x1A234190)
#define MOLEMOLE_UIVIDEOSHOPLEVELINFOWIDGETCONTROLLER_SETBYTEMPLATE_OFFSET UNITYSDK_OFFSET(0x1A233AC0)
#define MOLEMOLE_UIVIDEOSHOPLEVELINFOWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2344E0)
#define MOLEMOLE_UIVIDEOSHOPLEVELINFOWIDGETCONTROLLER___BASE_SETBYTEMPLATE_OFFSET UNITYSDK_OFFSET(0x1A234580)

namespace MoleMole
{
	inline static constexpr unsigned int UIVideoshopLevelInfoWidgetController_TypeDefinitionIndex = 75291;

	class UIVideoshopLevelInfoWidgetController : public ::MoleMole::UIGeneralShopLevelInfoWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVIDEOSHOPLEVELINFOWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void SetByTemplate(::System::Object* template_, ::System::Single curLevelData)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVIDEOSHOPLEVELINFOWIDGETCONTROLLER_SETBYTEMPLATE_OFFSET))(this, template_, curLevelData);
		}

		::System::Void __base_SetByTemplate(::System::Object* P0, ::System::Single P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVIDEOSHOPLEVELINFOWIDGETCONTROLLER___BASE_SETBYTEMPLATE_OFFSET))(this, P0, P1);
		}

		static ::System::Void CIMPJIIPMGM(::UnityEngine::UI::Extension::UILocalizationText* KGCEBLMAJAJ, ::CBKKKEDDLCB* FAKOBNJCFFK, ::System::Single JNNBNILMKPP)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Extension::UILocalizationText*, ::CBKKKEDDLCB*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVIDEOSHOPLEVELINFOWIDGETCONTROLLER_CIMPJIIPMGM_OFFSET))(KGCEBLMAJAJ, FAKOBNJCFFK, JNNBNILMKPP);
		}
	};
}
