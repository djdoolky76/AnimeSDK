#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFEPLMJJLPK.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A86C840)

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianTempleManageInfoContext_TypeDefinitionIndex = 59845;

	class UISuibianTempleManageInfoContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::UInt32 GoodShelveID; // 0x28
		::JFEPLMJJLPK OpenType; // 0x2C
		::System::UInt32 CraftBenchID; // 0x30
		::System::Int32 InitSelectProductID; // 0x34
		::System::Boolean FromJump; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
