#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace TMPro { class TMP_GlyphPairAdjustmentRecord; }

#define TMPRO_GLYPHPAIRKEY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14F99E00)
#define TMPRO_GLYPHPAIRKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x14FBC750)

namespace TMPro
{
	inline static constexpr unsigned int GlyphPairKey_TypeDefinitionIndex = 55739;

	struct alignas(4) GlyphPairKey
	{
		::System::UInt32 firstGlyphIndex; // 0x10
		::System::UInt32 secondGlyphIndex; // 0x14
		::System::UInt32 key; // 0x18

		::System::Void _ctor(::System::UInt32 BFFA04E63A0A400A, ::System::UInt32 E8FC69953997CF88)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_GLYPHPAIRKEY__CTOR_OFFSET))(this, BFFA04E63A0A400A, E8FC69953997CF88);
		}

		::System::Void _ctor_1(::TMPro::TMP_GlyphPairAdjustmentRecord* F9C291AAA6D3D08C)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_GlyphPairAdjustmentRecord*))((::PBYTE)hIl2Cpp + TMPRO_GLYPHPAIRKEY__CTOR_1_OFFSET))(this, F9C291AAA6D3D08C);
		}
	};
}
