#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement_MeasureMode.h"
#include "unitysdk/UnityEngine/UIElements/UIR/TextCoreSettings.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine::TextCore::Text { class FontAsset; }
namespace UnityEngine::UIElements { class PanelTextSettings; }
namespace UnityEngine::UIElements { class TextElement; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_TEXTUTILITIES_CONVERTPIXELUNITSTOTEXTCORERELATIVEUNITS_OFFSET UNITYSDK_OFFSET(0x15261360)
#define UNITYENGINE_UIELEMENTS_TEXTUTILITIES_GETFONTASSET_OFFSET UNITYSDK_OFFSET(0x15261090)
#define UNITYENGINE_UIELEMENTS_TEXTUTILITIES_GETTEXTCORESETTINGSFORELEMENT_OFFSET UNITYSDK_OFFSET(0x152334E0)
#define UNITYENGINE_UIELEMENTS_TEXTUTILITIES_GETTEXTSETTINGSFROM_OFFSET UNITYSDK_OFFSET(0x15260FF0)
#define UNITYENGINE_UIELEMENTS_TEXTUTILITIES_ISFONTASSIGNED_OFFSET UNITYSDK_OFFSET(0x152342F0)
#define UNITYENGINE_UIELEMENTS_TEXTUTILITIES_MEASUREVISUALELEMENTTEXTSIZE_OFFSET UNITYSDK_OFFSET(0x152613C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextUtilities_TypeDefinitionIndex = 49059;

	class TextUtilities : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::PanelTextSettings* GetTextSettingsFrom(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::UnityEngine::UIElements::PanelTextSettings*(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUTILITIES_GETTEXTSETTINGSFROM_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::Boolean IsFontAssigned(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUTILITIES_ISFONTASSIGNED_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::UnityEngine::TextCore::Text::FontAsset* GetFontAsset(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::UnityEngine::TextCore::Text::FontAsset*(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUTILITIES_GETFONTASSET_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::UnityEngine::UIElements::UIR::TextCoreSettings GetTextCoreSettingsForElement(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::UnityEngine::UIElements::UIR::TextCoreSettings(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUTILITIES_GETTEXTCORESETTINGSFORELEMENT_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::Single ConvertPixelUnitsToTextCoreRelativeUnits(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8)
		{
			return ((::System::Single(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::TextCore::Text::FontAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUTILITIES_CONVERTPIXELUNITSTOTEXTCORERELATIVEUNITS_OFFSET))(F0C4ECA279DECEFD, BBDB337DA3C81BD8);
		}

		static ::UnityEngine::Vector2 MeasureVisualElementTextSize(::UnityEngine::UIElements::TextElement* BE4BFA8B0F680224, ::System::String* F71939C5DCF76DE9, ::System::Single A3E33A54D93E6797, ::UnityEngine::UIElements::VisualElement_MeasureMode F3F392E1474E04C4, ::System::Single FD358CE667466C93, ::UnityEngine::UIElements::VisualElement_MeasureMode F3061D40831FF240)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::UIElements::TextElement*, ::System::String*, ::System::Single, ::UnityEngine::UIElements::VisualElement_MeasureMode, ::System::Single, ::UnityEngine::UIElements::VisualElement_MeasureMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUTILITIES_MEASUREVISUALELEMENTTEXTSIZE_OFFSET))(BE4BFA8B0F680224, F71939C5DCF76DE9, A3E33A54D93E6797, F3F392E1474E04C4, FD358CE667466C93, F3061D40831FF240);
		}
	};
}
