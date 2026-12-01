#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }

#define MOLEMOLE_MONOVIEWPOINTTOUCH_KCJOHJGNLAI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1B436CA0)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_KCJOHJGNLAI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1B436900)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_KCJOHJGNLAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B436C90)

namespace MoleMole
{
	inline static constexpr unsigned int MonoViewPointTouch_KCJOHJGNLAI_TypeDefinitionIndex = 80272;

	class MonoViewPointTouch_KCJOHJGNLAI : public ::System::Object
	{
	public:
		::UnityEngine::Vector2 GGBBIELBDBA; // 0x10
		::System::Int32 NKCEOIBNFEJ; // 0x18
		::UnityEngine::Vector2 LCKHNPFFHEM; // 0x1C
		::System::Boolean ENIMLLENDDA; // 0x24
		::System::Boolean GJAJLMAANBG; // 0x25

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_KCJOHJGNLAI__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_KCJOHJGNLAI_TOSTRING_OFFSET))(this);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_KCJOHJGNLAI_BAFJFFOCDAC_OFFSET))(this);
		}
	};
}
