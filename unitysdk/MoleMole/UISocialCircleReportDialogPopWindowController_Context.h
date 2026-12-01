#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKPKIMIAAHA.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class KOOOIIGCKNH;
class MAKPIILJADI;
class MKKOBMGEEEJ;

#define MOLEMOLE_UISOCIALCIRCLEREPORTDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18432C60)

namespace MoleMole
{
	inline static constexpr unsigned int UISocialCircleReportDialogPopWindowController_Context_TypeDefinitionIndex = 60597;

	class UISocialCircleReportDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MAKPIILJADI* SocialCircleData; // 0x28
		::KOOOIIGCKNH* SocialCircleBriefData; // 0x30
		::MKKOBMGEEEJ* TextValidate; // 0x38
		::LKPKIMIAAHA ReportDialogMode; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISOCIALCIRCLEREPORTDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
