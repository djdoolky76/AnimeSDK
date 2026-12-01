#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GetItemListShow.h"
#include "unitysdk/ONHADKOONMF.h"

class ALNPKAGNPKG;

#define MOLEMOLE_GETITEMLISTEXTRASHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x14EF3CA0)
#define MOLEMOLE_GETITEMLISTEXTRASHOW_SHOWNATIVEREWARDPOP_OFFSET UNITYSDK_OFFSET(0x14EF3D20)
#define MOLEMOLE_GETITEMLISTEXTRASHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF3C90)
#define MOLEMOLE_GETITEMLISTEXTRASHOW___BASE_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x14EF40F0)

namespace MoleMole
{
	inline static constexpr unsigned int GetItemListExtraShow_TypeDefinitionIndex = 68095;

	class GetItemListExtraShow : public ::MoleMole::GetItemListShow
	{
	public:
		::ONHADKOONMF reason; // 0x78
		::System::UInt32 extraData; // 0x7C

		::System::Void _ctor(::ALNPKAGNPKG* context)
		{
			return ((::System::Void(*)(::PVOID, ::ALNPKAGNPKG*))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEXTRASHOW__CTOR_OFFSET))(this, context);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEXTRASHOW_ONPROCESS_OFFSET))(this);
		}

		::System::Void ShowNativeRewardPop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEXTRASHOW_SHOWNATIVEREWARDPOP_OFFSET))(this);
		}

		::System::Void __base_OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEXTRASHOW___BASE_ONPROCESS_OFFSET))(this);
		}
	};
}
