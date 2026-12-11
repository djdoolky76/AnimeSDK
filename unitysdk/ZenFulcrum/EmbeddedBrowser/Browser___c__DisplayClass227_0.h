#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ZenFulcrum::EmbeddedBrowser { class Browser_JSCallback; }
namespace ZenFulcrum::EmbeddedBrowser { class JSONNode; }

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS227_0__CTOR_OFFSET UNITYSDK_OFFSET(0x153B9330)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS227_0__REGISTERFUNCTIONDIRECTLY_B__0_OFFSET UNITYSDK_OFFSET(0x153BEE70)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int Browser___c__DisplayClass227_0_TypeDefinitionIndex = 56921;

	class Browser___c__DisplayClass227_0 : public ::System::Object
	{
	public:
		::ZenFulcrum::EmbeddedBrowser::Browser_JSCallback* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS227_0__CTOR_OFFSET))(this);
		}

		::System::Void _RegisterFunctionDirectly_b__0(::ZenFulcrum::EmbeddedBrowser::JSONNode* E195662459BB85EA, ::System::Boolean BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS227_0__REGISTERFUNCTIONDIRECTLY_B__0_OFFSET))(this, E195662459BB85EA, BF2D9C596B514F72);
		}
	};
}
