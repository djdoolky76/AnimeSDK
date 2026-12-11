#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TMPro/TMP_TextElement.h"

namespace TMPro { class TMP_FontAsset; }
namespace UnityEngine::TextCore { class Glyph; }

#define TMPRO_TMP_CHARACTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14F8A350)
#define TMPRO_TMP_CHARACTER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14F8A370)
#define TMPRO_TMP_CHARACTER__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14F8A3B0)
#define TMPRO_TMP_CHARACTER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F8A340)

namespace TMPro
{
	inline static constexpr unsigned int TMP_Character_TypeDefinitionIndex = 55702;

	class TMP_Character : public ::TMPro::TMP_TextElement
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_CHARACTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::UInt32 EC554326AC7E2835, ::System::UInt32 FDCD4CD0FCED79C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_TMP_CHARACTER__CTOR_1_OFFSET))(this, EC554326AC7E2835, FDCD4CD0FCED79C1);
		}

		::System::Void _ctor_2(::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::Glyph* BD407B39FC1A9631)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::TextCore::Glyph*))((::PBYTE)hIl2Cpp + TMPRO_TMP_CHARACTER__CTOR_2_OFFSET))(this, EC554326AC7E2835, BD407B39FC1A9631);
		}

		::System::Void _ctor_3(::System::UInt32 EC554326AC7E2835, ::TMPro::TMP_FontAsset* BBDB337DA3C81BD8, ::UnityEngine::TextCore::Glyph* BD407B39FC1A9631)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::TMPro::TMP_FontAsset*, ::UnityEngine::TextCore::Glyph*))((::PBYTE)hIl2Cpp + TMPRO_TMP_CHARACTER__CTOR_3_OFFSET))(this, EC554326AC7E2835, BBDB337DA3C81BD8, BD407B39FC1A9631);
		}
	};
}
