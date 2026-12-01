#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FFIEGLEJJLL;
class HAFGHOEECMM;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIMEDALSELECTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1884B520)

namespace MoleMole
{
	inline static constexpr unsigned int UIMedalSelectRowWidgetController_Context_TypeDefinitionIndex = 93268;

	class UIMedalSelectRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::Int32>* onItemSelected; // 0x28
		::FFIEGLEJJLL* medalFrameData; // 0x30
		::HAFGHOEECMM* FriendSystemMedalDisplayData; // 0x38
		::System::Boolean isSetGray; // 0x40
		::System::Byte _padding0[0x3];
		::System::Int32 selectIndex; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMEDALSELECTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
