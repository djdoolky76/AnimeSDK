#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class MDPKJKOEHJO;

#define MOLEMOLE_UIHACKERPLUSSELECTLEVELCONTEXT_ONBACKSTREAMING_OFFSET UNITYSDK_OFFSET(0x1BA65720)
#define MOLEMOLE_UIHACKERPLUSSELECTLEVELCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA65790)
#define MOLEMOLE_UIHACKERPLUSSELECTLEVELCONTEXT___BASE_ONBACKSTREAMING_OFFSET UNITYSDK_OFFSET(0x1BA657E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHackerPlusSelectLevelContext_TypeDefinitionIndex = 70288;

	class UIHackerPlusSelectLevelContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERPLUSSELECTLEVELCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void OnBackStreaming(::MDPKJKOEHJO* backBigScene)
		{
			return ((::System::Void(*)(::PVOID, ::MDPKJKOEHJO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERPLUSSELECTLEVELCONTEXT_ONBACKSTREAMING_OFFSET))(this, backBigScene);
		}

		::System::Void __base_OnBackStreaming(::MDPKJKOEHJO* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MDPKJKOEHJO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERPLUSSELECTLEVELCONTEXT___BASE_ONBACKSTREAMING_OFFSET))(this, P0);
		}
	};
}
