#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHKAKHCIPKA;
namespace System { class String; }

#define MOLEMOLE_UIACTIVITYWALLPAPERAWARDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C41DC50)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityWallpaperAwardContext_TypeDefinitionIndex = 94429;

	class UIActivityWallpaperAwardContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EHKAKHCIPKA* activityData; // 0x28
		::System::String* VideoPath; // 0x30
		::System::Int32 OverrideTaskIndex; // 0x38
		::System::Boolean HideReward; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYWALLPAPERAWARDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
