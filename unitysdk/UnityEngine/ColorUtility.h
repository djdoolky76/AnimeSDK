#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace System { class String; }

#define UNITYENGINE_COLORUTILITY_DOTRYPARSEHTMLCOLOR_OFFSET UNITYSDK_OFFSET(0x1509C720)
#define UNITYENGINE_COLORUTILITY_TOHTMLSTRINGRGBA_OFFSET UNITYSDK_OFFSET(0x1509C1E0)
#define UNITYENGINE_COLORUTILITY_TOHTMLSTRINGRGB_OFFSET UNITYSDK_OFFSET(0x1509C730)
#define UNITYENGINE_COLORUTILITY_TRYPARSEHTMLSTRING_OFFSET UNITYSDK_OFFSET(0x1509CB60)

namespace UnityEngine
{
	inline static constexpr unsigned int ColorUtility_TypeDefinitionIndex = 52866;

	class ColorUtility : public ::System::Object
	{
	public:
		static ::System::String* ToHtmlStringRGBA(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::String*(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_COLORUTILITY_TOHTMLSTRINGRGBA_OFFSET))(E82EDB15B6C516A7);
		}

		static ::System::Boolean DoTryParseHtmlColor(::System::String* AFAFC54FBFBC243A, ::UnityEngine::Color32& E82EDB15B6C516A7)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnityEngine::Color32&))((::PBYTE)hIl2Cpp + UNITYENGINE_COLORUTILITY_DOTRYPARSEHTMLCOLOR_OFFSET))(AFAFC54FBFBC243A, E82EDB15B6C516A7);
		}

		static ::System::String* ToHtmlStringRGB(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::String*(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_COLORUTILITY_TOHTMLSTRINGRGB_OFFSET))(E82EDB15B6C516A7);
		}

		static ::System::Boolean TryParseHtmlString(::System::String* AFAFC54FBFBC243A, ::UnityEngine::Color& E82EDB15B6C516A7)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_COLORUTILITY_TRYPARSEHTMLSTRING_OFFSET))(AFAFC54FBFBC243A, E82EDB15B6C516A7);
		}
	};
}
