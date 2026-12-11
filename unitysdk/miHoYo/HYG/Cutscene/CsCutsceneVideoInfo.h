#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_CUTSCENE_CSCUTSCENEVIDEOINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCD92EC0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CsCutsceneVideoInfo_TypeDefinitionIndex = 16222;

	class CsCutsceneVideoInfo : public ::System::Object
	{
	public:
		::System::String* videoPath; // 0x10
		::System::Boolean canSkip; // 0x18
		::System::Boolean isLoop; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CSCUTSCENEVIDEOINFO__CTOR_OFFSET))(this);
		}
	};
}
