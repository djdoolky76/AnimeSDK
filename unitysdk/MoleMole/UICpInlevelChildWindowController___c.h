#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/UICpInlevelChildWindowController_TagInfo.h"

#define MOLEMOLE_UICPINLEVELCHILDWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20F49310)
#define MOLEMOLE_UICPINLEVELCHILDWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20F49350)
#define MOLEMOLE_UICPINLEVELCHILDWINDOWCONTROLLER___C___CCTOR_B__136_0_OFFSET UNITYSDK_OFFSET(0x20F49360)

namespace MoleMole
{
	inline static constexpr unsigned int UICpInlevelChildWindowController___c_TypeDefinitionIndex = 100593;

	class UICpInlevelChildWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UICpInlevelChildWindowController___c_TypeDefinitionIndex)->GetStaticField(0x56840);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UICPINLEVELCHILDWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPINLEVELCHILDWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 __cctor_b__136_0(::MoleMole::UICpInlevelChildWindowController_TagInfo l, ::MoleMole::UICpInlevelChildWindowController_TagInfo r)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::UICpInlevelChildWindowController_TagInfo, ::MoleMole::UICpInlevelChildWindowController_TagInfo))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPINLEVELCHILDWINDOWCONTROLLER___C___CCTOR_B__136_0_OFFSET))(this, l, r);
		}
	};
}
