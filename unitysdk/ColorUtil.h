#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

#define COLORUTIL_TOHEX_OFFSET UNITYSDK_OFFSET(0x9D69E50)
#define COLORUTIL_TORGBA_OFFSET UNITYSDK_OFFSET(0x9D69F50)
#define COLORUTIL_ULONGTOCOLOR_OFFSET UNITYSDK_OFFSET(0x9D69A20)

inline static constexpr unsigned int ColorUtil_TypeDefinitionIndex = 22916;

class ColorUtil : public ::System::Object
{
public:
	static ::UnityEngine::Color UlongToColor(::System::UInt64 E195662459BB85EA)
	{
		return ((::UnityEngine::Color(*)(::System::UInt64))((::PBYTE)hIl2Cpp + COLORUTIL_ULONGTOCOLOR_OFFSET))(E195662459BB85EA);
	}

	static ::System::UInt32 ToHex(::UnityEngine::Color A9CF98C4ADA39894)
	{
		return ((::System::UInt32(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + COLORUTIL_TOHEX_OFFSET))(A9CF98C4ADA39894);
	}

	static ::UnityEngine::Color ToRGBA(::System::UInt32 F3C2BA6839587B67)
	{
		return ((::UnityEngine::Color(*)(::System::UInt32))((::PBYTE)hIl2Cpp + COLORUTIL_TORGBA_OFFSET))(F3C2BA6839587B67);
	}
};
