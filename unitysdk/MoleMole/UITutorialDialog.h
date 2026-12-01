#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

class JKOMHMBMLBH_MJBLHBPNCPO;
namespace System { class Action; }

#define MOLEMOLE_UITUTORIALDIALOG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x13E329E0)
#define MOLEMOLE_UITUTORIALDIALOG_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x13E32AC0)
#define MOLEMOLE_UITUTORIALDIALOG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13E32A40)
#define MOLEMOLE_UITUTORIALDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0x13E329F0)

namespace MoleMole
{
	inline static constexpr unsigned int UITutorialDialog_TypeDefinitionIndex = 87547;

	class UITutorialDialog : public ::MoleMole::DisplayMessageBase
	{
	public:
		::JKOMHMBMLBH_MJBLHBPNCPO* popupGroupData; // 0x28
		::System::Action* callback; // 0x30
		::System::Boolean isPreload; // 0x38
		::System::Boolean _isLoaded; // 0x39
		::System::Boolean CanCloseOnlyReachEnd; // 0x3A

		::System::Void _ctor(::JKOMHMBMLBH_MJBLHBPNCPO* popupGroupData, ::System::Action* callback)
		{
			return ((::System::Void(*)(::PVOID, ::JKOMHMBMLBH_MJBLHBPNCPO*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITUTORIALDIALOG__CTOR_OFFSET))(this, popupGroupData, callback);
		}

		::System::Void _ctor_1(::System::Int32 id, ::System::Action* callback, ::GCKKPEHFDNL page)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*, ::GCKKPEHFDNL))((::PBYTE)hIl2Cpp + MOLEMOLE_UITUTORIALDIALOG__CTOR_1_OFFSET))(this, id, callback, page);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITUTORIALDIALOG_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITUTORIALDIALOG_ONPROCESS_OFFSET))(this);
		}
	};
}
