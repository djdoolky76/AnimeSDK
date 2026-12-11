#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define DG_TWEENING_PLUGINS_CIRCLEOPTIONS_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD968DC0)
#define DG_TWEENING_PLUGINS_CIRCLEOPTIONS_RESET_OFFSET UNITYSDK_OFFSET(0xD97A400)

namespace DG::Tweening::Plugins
{
	inline static constexpr unsigned int CircleOptions_TypeDefinitionIndex = 58478;

	struct alignas(4) CircleOptions
	{
		::System::Single endValueDegrees; // 0x10
		::System::Boolean relativeCenter; // 0x14
		::System::Boolean snapping; // 0x15
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector2 center; // 0x18
		::System::Single radius; // 0x20
		::System::Single startValueDegrees; // 0x24
		::System::Boolean initialized; // 0x28

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEOPTIONS_RESET_OFFSET))(this);
		}

		::System::Void Initialize(::UnityEngine::Vector2 EEEB0E5079AE240B, ::UnityEngine::Vector2 BCA1DC94B7F0D82B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEOPTIONS_INITIALIZE_OFFSET))(this, EEEB0E5079AE240B, BCA1DC94B7F0D82B);
		}
	};
}
