#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIAANLLLDGF_JBHCDPDBHNO.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class String; }

#define MOLEMOLE_UIMECHBOOREFORMTASKROWWIDGETCONTROLLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5A35D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMechBooReformTaskRowWidgetControllerContext_TypeDefinitionIndex = 60527;

	class UIMechBooReformTaskRowWidgetControllerContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* IconPath; // 0x28
		::CIAANLLLDGF_JBHCDPDBHNO PropertyType; // 0x30
		::System::Int32 RequireNum; // 0x34
		::System::Int32 CurNum; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMECHBOOREFORMTASKROWWIDGETCONTROLLERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
