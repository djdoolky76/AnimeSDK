#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GetItemListShow.h"

class ALNPKAGNPKG;

#define MOLEMOLE_BUDDYFASHIONPARTGETITEMLISTSHOW_DOPROCESS_OFFSET UNITYSDK_OFFSET(0x1085AF00)
#define MOLEMOLE_BUDDYFASHIONPARTGETITEMLISTSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1085AEF0)
#define MOLEMOLE_BUDDYFASHIONPARTGETITEMLISTSHOW___BASE_DOPROCESS_OFFSET UNITYSDK_OFFSET(0x1085B270)

namespace MoleMole
{
	inline static constexpr unsigned int BuddyFashionPartGetItemListShow_TypeDefinitionIndex = 82211;

	class BuddyFashionPartGetItemListShow : public ::MoleMole::GetItemListShow
	{
	public:
		::System::Void _ctor(::ALNPKAGNPKG* context)
		{
			return ((::System::Void(*)(::PVOID, ::ALNPKAGNPKG*))((::PBYTE)hIl2Cpp + MOLEMOLE_BUDDYFASHIONPARTGETITEMLISTSHOW__CTOR_OFFSET))(this, context);
		}

		::System::Void DoProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BUDDYFASHIONPARTGETITEMLISTSHOW_DOPROCESS_OFFSET))(this);
		}

		::System::Void __base_DoProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BUDDYFASHIONPARTGETITEMLISTSHOW___BASE_DOPROCESS_OFFSET))(this);
		}
	};
}
