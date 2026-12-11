#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ALBUMMODULE_NPCCOMMENTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9FCF730)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AlbumModule_NpcCommentEntry_TypeDefinitionIndex = 23567;

	class AlbumModule_NpcCommentEntry : public ::System::Object
	{
	public:
		::System::UInt32 NpcId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* Comment; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_NPCCOMMENTENTRY__CTOR_OFFSET))(this);
		}
	};
}
