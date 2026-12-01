#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LDPIDNDHDNA;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1668BD30)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovGemDebuffWidgetController_Context_TypeDefinitionIndex = 40579;

	class UIZenkovGemDebuffWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_3<::System::UInt32, ::System::Int32, ::LDPIDNDHDNA*>* OnItemClick; // 0x28
		::System::Boolean PlayFirstAppearAnimation; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
