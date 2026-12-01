#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJCJGJIPALH.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_GENERALDETAILWITHTABCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x152F8390)

namespace MoleMole
{
	inline static constexpr unsigned int GeneralDetailWithTabContext_TypeDefinitionIndex = 62469;

	class GeneralDetailWithTabContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* Tabs; // 0x28
		::System::String* OkBtnText; // 0x30
		::System::Action* CancelBtnCb; // 0x38
		::System::Action* CloseCb; // 0x40
		::System::String* CancelBtnText; // 0x48
		::System::Action* OkBtnCb; // 0x50
		::AJCJGJIPALH CancelBtnState; // 0x58
		::System::Boolean ShowOkBtn; // 0x5C
		::System::Boolean ShowClose; // 0x5D
		::System::Boolean ShowCancelBtn; // 0x5E
		::System::Byte _padding0[0x1];
		::AJCJGJIPALH OkBtnState; // 0x60
		::System::Int32 InitialTabIndex; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GENERALDETAILWITHTABCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
