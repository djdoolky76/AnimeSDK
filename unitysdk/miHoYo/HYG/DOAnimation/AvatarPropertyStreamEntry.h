#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_AVATARPROPERTYSTREAMENTRY_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC4B9A70)
#define MIHOYO_HYG_DOANIMATION_AVATARPROPERTYSTREAMENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4B9A80)
#define MIHOYO_HYG_DOANIMATION_AVATARPROPERTYSTREAMENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC4B9A60)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int AvatarPropertyStreamEntry_TypeDefinitionIndex = 13099;

	class AvatarPropertyStreamEntry : public ::System::Object
	{
	public:
		::System::String* path; // 0x10
		::System::String* typeName; // 0x18
		::System::String* propertyName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_AVATARPROPERTYSTREAMENTRY__CTOR_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_AVATARPROPERTYSTREAMENTRY_GET_NAME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_AVATARPROPERTYSTREAMENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
