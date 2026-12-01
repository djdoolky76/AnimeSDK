#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMJCPHAPPMI.h"
#include "unitysdk/PDEBMBKMPHJ.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIURBANMAPNAVIGATIONPAGECONTROLLER___C__DISPLAYCLASS33_2__CTOR_OFFSET UNITYSDK_OFFSET(0x1A22D610)
#define MOLEMOLE_UIURBANMAPNAVIGATIONPAGECONTROLLER___C__DISPLAYCLASS33_2__ONSKIPFADEINANIMATION_B__4_OFFSET UNITYSDK_OFFSET(0x1A22D620)
#define MOLEMOLE_UIURBANMAPNAVIGATIONPAGECONTROLLER___C__DISPLAYCLASS33_2__ONSKIPFADEINANIMATION_B__5_OFFSET UNITYSDK_OFFSET(0x1A22D6C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapNavigationPageController___c__DisplayClass33_2_TypeDefinitionIndex = 71468;

	template <typename T1, typename T2>
	class UIUrbanMapNavigationPageController___c__DisplayClass33_2 : public ::System::Object
	{
	public:
		::System::Action_1<::FMJCPHAPPMI>* __9__5; // 0x10
		::System::Action_1<::FMJCPHAPPMI>* __9__4; // 0x18
		::System::Object* CS___8__locals2; // 0x20
		::PDEBMBKMPHJ sMapTrackInfo; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPNAVIGATIONPAGECONTROLLER___C__DISPLAYCLASS33_2__CTOR_OFFSET))(this);
		}

		::System::Void _OnSkipFadeInAnimation_b__4(::FMJCPHAPPMI res)
		{
			return ((::System::Void(*)(::PVOID, ::FMJCPHAPPMI))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPNAVIGATIONPAGECONTROLLER___C__DISPLAYCLASS33_2__ONSKIPFADEINANIMATION_B__4_OFFSET))(this, res);
		}

		::System::Void _OnSkipFadeInAnimation_b__5(::FMJCPHAPPMI res)
		{
			return ((::System::Void(*)(::PVOID, ::FMJCPHAPPMI))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPNAVIGATIONPAGECONTROLLER___C__DISPLAYCLASS33_2__ONSKIPFADEINANIMATION_B__5_OFFSET))(this, res);
		}
	};
}
