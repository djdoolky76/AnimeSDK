#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BIKEIOMLFEL;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1663F640)

namespace MoleMole
{
	inline static constexpr unsigned int UISkinSetInfoWidgetController_Context_TypeDefinitionIndex = 71223;

	class UISkinSetInfoWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::BIKEIOMLFEL*>* OnPreviewItemSelected; // 0x28
		::System::Int32 ComboID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKINSETINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
