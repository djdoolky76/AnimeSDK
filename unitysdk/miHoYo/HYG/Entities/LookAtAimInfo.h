#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_LOOKATAIMINFO_GET_ISLANTERN_OFFSET UNITYSDK_OFFSET(0xB56B750)
#define MIHOYO_HYG_ENTITIES_LOOKATAIMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB56B740)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LookAtAimInfo_TypeDefinitionIndex = 7945;

	class LookAtAimInfo : public ::System::Object
	{
	public:
		// static const ::System::Int32 KindFriendStar = 0x0; // 0x0
		// static const ::System::Int32 KindLantern = 0x1; // 0x0
		::System::String* displayName; // 0x10
		::System::String* content; // 0x18
		::System::UInt32 serverLanternIndex; // 0x20
		::System::Int32 kind; // 0x24
		::System::UInt64 wishVersion; // 0x28
		::System::UInt32 senderUid; // 0x30
		::System::Single worldX; // 0x34
		::System::UInt32 boostValue; // 0x38
		::System::Single worldY; // 0x3C
		::System::Single worldZ; // 0x40
		::System::Int32 subIndex; // 0x44
		::System::UInt64 ownerGuid; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOOKATAIMINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsLantern()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOOKATAIMINFO_GET_ISLANTERN_OFFSET))(this);
		}
	};
}
