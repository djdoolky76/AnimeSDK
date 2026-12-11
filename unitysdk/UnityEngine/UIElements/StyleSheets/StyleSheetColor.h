#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCOLOR_HEXTOCOLOR32_OFFSET UNITYSDK_OFFSET(0x15218AE0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCOLOR_TRYGETCOLOR_OFFSET UNITYSDK_OFFSET(0x15218B00)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCOLOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x15216E60)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StyleSheetColor_TypeDefinitionIndex = 48850;

	class StyleSheetColor : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Color32>** StaticGet_s_NameToColor()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Color32>**)Il2CppClass::FromTypeDefinitionIndex(StyleSheetColor_TypeDefinitionIndex)->GetStaticField(0x2B3C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCOLOR__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Color32 HexToColor32(::System::UInt32 E82EDB15B6C516A7)
		{
			return ((::UnityEngine::Color32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCOLOR_HEXTOCOLOR32_OFFSET))(E82EDB15B6C516A7);
		}

		static ::System::Boolean TryGetColor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Color& E82EDB15B6C516A7)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCOLOR_TRYGETCOLOR_OFFSET))(E72BDBB74FF9E4A2, E82EDB15B6C516A7);
		}
	};
}
