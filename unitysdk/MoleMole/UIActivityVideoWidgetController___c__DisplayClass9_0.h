#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EHKAKHCIPKA;
class LOGKGHOKKFF;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace MoleMole { class UIActivityVideoWidgetController; }
namespace System { class String; }

#define MOLEMOLE_UIACTIVITYVIDEOWIDGETCONTROLLER___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1D31B3D0)
#define MOLEMOLE_UIACTIVITYVIDEOWIDGETCONTROLLER___C__DISPLAYCLASS9_0__PLAYVIDEOFROMSTART_B__1_OFFSET UNITYSDK_OFFSET(0x1D31B3E0)
#define MOLEMOLE_UIACTIVITYVIDEOWIDGETCONTROLLER___C__DISPLAYCLASS9_0__PLAYVIDEOFROMSTART_B__2_OFFSET UNITYSDK_OFFSET(0x1BFF2CB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityVideoWidgetController___c__DisplayClass9_0_TypeDefinitionIndex = 41191;

	class UIActivityVideoWidgetController___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::MBEPEBFDHGC_HIBGLJIDNBK* __9__2; // 0x10
		::MoleMole::UIActivityVideoWidgetController* __4__this; // 0x18
		::System::String* videoPath; // 0x20
		::EHKAKHCIPKA* activityBaseData; // 0x28
		::System::Boolean videoFinish; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOWIDGETCONTROLLER___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayVideoFromStart_b__1(::LOGKGHOKKFF* helper)
		{
			return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOWIDGETCONTROLLER___C__DISPLAYCLASS9_0__PLAYVIDEOFROMSTART_B__1_OFFSET))(this, helper);
		}

		::System::Void _PlayVideoFromStart_b__2(::CAJPOMFEFDH* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOWIDGETCONTROLLER___C__DISPLAYCLASS9_0__PLAYVIDEOFROMSTART_B__2_OFFSET))(this, rsp);
		}
	};
}
