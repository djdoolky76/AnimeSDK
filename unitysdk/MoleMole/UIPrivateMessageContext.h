#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIPRIVATEMESSAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5DC640)

namespace MoleMole
{
	inline static constexpr unsigned int UIPrivateMessageContext_TypeDefinitionIndex = 95799;

	class UIPrivateMessageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* OnClickClose; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* selectUsers; // 0x30
		::System::Int32 SelectTabIdx; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPRIVATEMESSAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
