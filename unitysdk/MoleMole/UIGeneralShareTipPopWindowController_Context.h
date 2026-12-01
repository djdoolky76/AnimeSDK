#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBPEGBICKGM.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIGENERALSHARETIPPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CDAA6B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralShareTipPopWindowController_Context_TypeDefinitionIndex = 40762;

	class UIGeneralShareTipPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* OnClickShareInside; // 0x28
		::System::String* TitleKey; // 0x30
		::System::Action* OnClickShareOutside; // 0x38
		::System::String* DescKey; // 0x40
		::CBPEGBICKGM DefaultSelectBtn; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSHARETIPPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
