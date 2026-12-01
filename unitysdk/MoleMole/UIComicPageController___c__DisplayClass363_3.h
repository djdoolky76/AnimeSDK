#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ComicPageData; }

#define MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS363_3__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE3E0F0)
#define MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS363_3__SHOWSPLITSCREENPERFORMANCE_B__2_OFFSET UNITYSDK_OFFSET(0x1BE3E100)
#define MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS363_3__SHOWSPLITSCREENPERFORMANCE_B__3_OFFSET UNITYSDK_OFFSET(0x1BE3E180)

namespace MoleMole
{
	inline static constexpr unsigned int UIComicPageController___c__DisplayClass363_3_TypeDefinitionIndex = 72477;

	template <typename T1, typename T2, typename T3>
	class UIComicPageController___c__DisplayClass363_3 : public ::System::Object
	{
	public:
		::MoleMole::ComicPageData* pageData; // 0x10
		::System::Object* CS___8__locals3; // 0x18
		::System::UInt32 pendingId; // 0x20
		::System::Boolean needResumeTimelineFromAuto; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS363_3__CTOR_OFFSET))(this);
		}

		::System::Void _ShowSplitScreenPerformance_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS363_3__SHOWSPLITSCREENPERFORMANCE_B__2_OFFSET))(this);
		}

		::System::Void _ShowSplitScreenPerformance_b__3(::System::UInt32 id, ::System::UInt32 __)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS363_3__SHOWSPLITSCREENPERFORMANCE_B__3_OFFSET))(this, id, __);
		}
	};
}
