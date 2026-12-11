#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TMPro/TMP_TextElement.h"

namespace System { class String; }
namespace TMPro { class TMP_SpriteAsset; }
namespace TMPro { class TMP_SpriteGlyph; }

#define TMPRO_TMP_SPRITECHARACTER_GET_HASHCODE_OFFSET UNITYSDK_OFFSET(0x14FD67B0)
#define TMPRO_TMP_SPRITECHARACTER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14FD6740)
#define TMPRO_TMP_SPRITECHARACTER_SET_NAME_OFFSET UNITYSDK_OFFSET(0x14FD6620)
#define TMPRO_TMP_SPRITECHARACTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14FD6750)
#define TMPRO_TMP_SPRITECHARACTER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14FD6770)
#define TMPRO_TMP_SPRITECHARACTER__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14FD67C0)
#define TMPRO_TMP_SPRITECHARACTER__CTOR_OFFSET UNITYSDK_OFFSET(0x14FD6720)

namespace TMPro
{
	inline static constexpr unsigned int TMP_SpriteCharacter_TypeDefinitionIndex = 55787;

	class TMP_SpriteCharacter : public ::TMPro::TMP_TextElement
	{
	public:
		::System::String* m_Name; // 0x30
		::System::Int32 m_HashCode; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITECHARACTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::UInt32 EC554326AC7E2835, ::System::UInt32 FDCD4CD0FCED79C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITECHARACTER__CTOR_1_OFFSET))(this, EC554326AC7E2835, FDCD4CD0FCED79C1);
		}

		::System::Void _ctor_2(::System::UInt32 EC554326AC7E2835, ::TMPro::TMP_SpriteAsset* B94942754777728C, ::TMPro::TMP_SpriteGlyph* BD407B39FC1A9631)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::TMPro::TMP_SpriteAsset*, ::TMPro::TMP_SpriteGlyph*))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITECHARACTER__CTOR_2_OFFSET))(this, EC554326AC7E2835, B94942754777728C, BD407B39FC1A9631);
		}

		::System::Void _ctor_3(::System::UInt32 EC554326AC7E2835, ::TMPro::TMP_SpriteGlyph* BD407B39FC1A9631)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::TMPro::TMP_SpriteGlyph*))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITECHARACTER__CTOR_3_OFFSET))(this, EC554326AC7E2835, BD407B39FC1A9631);
		}

		::System::Void set_name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITECHARACTER_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITECHARACTER_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get_hashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITECHARACTER_GET_HASHCODE_OFFSET))(this);
		}
	};
}
