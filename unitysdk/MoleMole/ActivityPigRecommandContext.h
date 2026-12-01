#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class CEKJONIPGOL;
class GBLNCGDHLED;

#define MOLEMOLE_ACTIVITYPIGRECOMMANDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF8830)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityPigRecommandContext_TypeDefinitionIndex = 90893;

	class ActivityPigRecommandContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::CEKJONIPGOL* ShopData; // 0x28
		::CEKJONIPGOL* LoginInfoData; // 0x30
		::GBLNCGDHLED* TabData; // 0x38

		::System::Void _ctor(::GBLNCGDHLED* tabData, ::CEKJONIPGOL* loginInfoData)
		{
			return ((::System::Void(*)(::PVOID, ::GBLNCGDHLED*, ::CEKJONIPGOL*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYPIGRECOMMANDCONTEXT__CTOR_OFFSET))(this, tabData, loginInfoData);
		}
	};
}
