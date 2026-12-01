#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UINewbiePopWindowController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UINEWBIECONTROLLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2612E0)

namespace MoleMole
{
	inline static constexpr unsigned int UINewbieControllerContext_TypeDefinitionIndex = 80664;

	class UINewbieControllerContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::MoleMole::UINewbiePopWindowController*>* onInitializing; // 0x28
		::MoleMole::UIBaseController* curHookWindow; // 0x30
		::System::Int32 newbieGroupTemplateID; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIECONTROLLERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
