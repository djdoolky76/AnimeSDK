#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAFDMMNOGHP.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/Nullable_1.h"

class GPMNIDCFEFI;
class MKKOBMGEEEJ;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MOLEMOLE_UIGENERALINPUTFIELDPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x170AED70)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralInputFieldPopWindowController_Context_TypeDefinitionIndex = 46963;

	class UIGeneralInputFieldPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* PlaceHolderText; // 0x28
		::System::String* TipsText; // 0x30
		::GPMNIDCFEFI* StringLimitChecker; // 0x38
		::System::String* Text; // 0x40
		::System::String* CancelButtonTextKey; // 0x48
		::MKKOBMGEEEJ* TextValidate; // 0x50
		::System::String* BottomTipsText; // 0x58
		::System::String* TitleText; // 0x60
		::System::String* TitleEnText; // 0x68
		::System::String* OKButtonTextKey; // 0x70
		::System::Action_2<::System::Object*, ::System::String*>* OnCloseAction; // 0x78
		::System::Boolean EnableCancelButton; // 0x80
		::System::Byte _padding0[0x3];
		::System::Nullable_1<::AAFDMMNOGHP> SensitiveTextType; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALINPUTFIELDPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
