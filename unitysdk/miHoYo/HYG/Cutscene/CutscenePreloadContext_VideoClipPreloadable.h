#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_VIDEOCLIPPRELOADABLE_CLEANUPPRELOAD_OFFSET UNITYSDK_OFFSET(0x8667B70)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_VIDEOCLIPPRELOADABLE_GET_ISPRELOADDONE_OFFSET UNITYSDK_OFFSET(0x8667B60)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_VIDEOCLIPPRELOADABLE_STARTPRELOAD_OFFSET UNITYSDK_OFFSET(0x8667960)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_VIDEOCLIPPRELOADABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x8667950)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_VIDEOCLIPPRELOADABLE__STARTPRELOAD_B__4_0_OFFSET UNITYSDK_OFFSET(0x8667CD0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutscenePreloadContext_VideoClipPreloadable_TypeDefinitionIndex = 1819;

	class CutscenePreloadContext_VideoClipPreloadable : public ::System::Object
	{
	public:
		::System::String* _path; // 0x10
		::System::Boolean _started; // 0x18
		::System::Boolean _done; // 0x19

		::System::Void _ctor(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_VIDEOCLIPPRELOADABLE__CTOR_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void StartPreload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_VIDEOCLIPPRELOADABLE_STARTPRELOAD_OFFSET))(this);
		}

		::System::Boolean get_IsPreloadDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_VIDEOCLIPPRELOADABLE_GET_ISPRELOADDONE_OFFSET))(this);
		}

		::System::Void CleanupPreload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_VIDEOCLIPPRELOADABLE_CLEANUPPRELOAD_OFFSET))(this);
		}

		::System::Void _StartPreload_b__4_0(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_VIDEOCLIPPRELOADABLE__STARTPRELOAD_B__4_0_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
