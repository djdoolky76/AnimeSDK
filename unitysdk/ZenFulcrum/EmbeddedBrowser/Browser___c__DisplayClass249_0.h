#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace ZenFulcrum::EmbeddedBrowser { class Browser; }

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS249_0__CB_CONSOLEFUNC_B__0_OFFSET UNITYSDK_OFFSET(0x217BE290)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS249_0__CTOR_OFFSET UNITYSDK_OFFSET(0x217BE280)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int Browser___c__DisplayClass249_0_TypeDefinitionIndex = 33545;

	class Browser___c__DisplayClass249_0 : public ::System::Object
	{
	public:
		::System::String* message; // 0x10
		::System::String* source; // 0x18
		::ZenFulcrum::EmbeddedBrowser::Browser* browser; // 0x20
		::System::Int32 line; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS249_0__CTOR_OFFSET))(this);
		}

		::System::Void _CB_ConsoleFunc_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS249_0__CB_CONSOLEFUNC_B__0_OFFSET))(this);
		}
	};
}
