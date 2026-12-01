#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIGeneralRoleCardRowWidgetController_Context.h"

class OMAEGAOCBAK;

#define HCLGPDAFMJP_UIGENERALROLECARDROWWIDGETCONTROLLERCONTEXTEX__CTOR_1_OFFSET UNITYSDK_OFFSET(0x16872CB0)
#define HCLGPDAFMJP_UIGENERALROLECARDROWWIDGETCONTROLLERCONTEXTEX__CTOR_OFFSET UNITYSDK_OFFSET(0x16872C40)

inline static constexpr unsigned int HCLGPDAFMJP_UIGeneralRoleCardRowWidgetControllerContextEx_TypeDefinitionIndex = 85524;

class HCLGPDAFMJP_UIGeneralRoleCardRowWidgetControllerContextEx : public ::MoleMole::UIGeneralRoleCardRowWidgetController_Context
{
public:
	::OMAEGAOCBAK* avatarItem; // 0x70

	::System::Void _ctor(::System::Int32 robotId)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCLGPDAFMJP_UIGENERALROLECARDROWWIDGETCONTROLLERCONTEXTEX__CTOR_OFFSET))(this, robotId);
	}

	::System::Void _ctor_1(::OMAEGAOCBAK* data)
	{
		return ((::System::Void(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + HCLGPDAFMJP_UIGENERALROLECARDROWWIDGETCONTROLLERCONTEXTEX__CTOR_1_OFFSET))(this, data);
	}
};
