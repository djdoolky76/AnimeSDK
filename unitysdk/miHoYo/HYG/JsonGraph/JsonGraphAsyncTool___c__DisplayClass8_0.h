#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8999AC0)
#define MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL___C__DISPLAYCLASS8_0__DOAIBEHAVIOURTREEPRELOAD_B__0_OFFSET UNITYSDK_OFFSET(0x8999BA0)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int JsonGraphAsyncTool___c__DisplayClass8_0_TypeDefinitionIndex = 19984;

	class JsonGraphAsyncTool___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::System::String* relativePath; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::String* _DoAIBehaviourTreePreload_b__0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONGRAPHASYNCTOOL___C__DISPLAYCLASS8_0__DOAIBEHAVIOURTREEPRELOAD_B__0_OFFSET))(this);
		}
	};
}
