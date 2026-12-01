#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class KNGLNDFOLOG;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIAVATARSTORYSPECAILINFOCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE243D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarStorySpecailInfoContext_TypeDefinitionIndex = 39333;

	class UIAvatarStorySpecailInfoContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* OnClickOKBtn; // 0x28
		::System::Collections::Generic::List_1<::KNGLNDFOLOG*>* left; // 0x30
		::System::Collections::Generic::List_1<::KNGLNDFOLOG*>* right; // 0x38
		::System::Int32 questID; // 0x40
		::System::Boolean isShowQuestInfoBtn; // 0x44
		::System::Boolean ClickNextCloseSelf; // 0x45

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSTORYSPECAILINFOCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
