#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_AUDIO_UIDYNAMICAUDIOBYTEXTID_UIAUDIOTEXTIDMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xD5373F0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UIDynamicAudioByTextId_UIAudioTextIdMap_TypeDefinitionIndex = 18997;

	class UIDynamicAudioByTextId_UIAudioTextIdMap : public ::System::Object
	{
	public:
		::System::String* textID; // 0x10
		::System::UInt32 wEvemt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIDYNAMICAUDIOBYTEXTID_UIAUDIOTEXTIDMAP__CTOR_OFFSET))(this);
		}
	};
}
