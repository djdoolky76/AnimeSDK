#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDCPIHGJFAL.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/Nullable_1.h"

#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_CONTEXT_GET_DEFAULTSTATE_OFFSET UNITYSDK_OFFSET(0x1A9E7080)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_CONTEXT_SET_DEFAULTSTATE_OFFSET UNITYSDK_OFFSET(0x1A9E7090)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9E70A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseScenePageController_Context_TypeDefinitionIndex = 43497;

	class UIBaseScenePageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Nullable_1<::FDCPIHGJFAL> _DefaultState_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}

		::System::Nullable_1<::FDCPIHGJFAL> get_DefaultState()
		{
			return ((::System::Nullable_1<::FDCPIHGJFAL>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_CONTEXT_GET_DEFAULTSTATE_OFFSET))(this);
		}

		::System::Void set_DefaultState(::System::Nullable_1<::FDCPIHGJFAL> value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::FDCPIHGJFAL>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_CONTEXT_SET_DEFAULTSTATE_OFFSET))(this, value);
		}
	};
}
