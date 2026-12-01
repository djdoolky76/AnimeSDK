#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class MDPKJKOEHJO;

#define MOLEMOLE_UIPINBALLMAINPAGECONTROLLER_CONTEXT_ONBACKSTREAMING_OFFSET UNITYSDK_OFFSET(0x19E4ED60)
#define MOLEMOLE_UIPINBALLMAINPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19E4EF10)
#define MOLEMOLE_UIPINBALLMAINPAGECONTROLLER_CONTEXT___BASE_ONBACKSTREAMING_OFFSET UNITYSDK_OFFSET(0x19E4EF60)

namespace MoleMole
{
	inline static constexpr unsigned int UIPinballMainPageController_Context_TypeDefinitionIndex = 60162;

	class UIPinballMainPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 LevelID; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLMAINPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void OnBackStreaming(::MDPKJKOEHJO* backBigScene)
		{
			return ((::System::Void(*)(::PVOID, ::MDPKJKOEHJO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLMAINPAGECONTROLLER_CONTEXT_ONBACKSTREAMING_OFFSET))(this, backBigScene);
		}

		::System::Void __base_OnBackStreaming(::MDPKJKOEHJO* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MDPKJKOEHJO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLMAINPAGECONTROLLER_CONTEXT___BASE_ONBACKSTREAMING_OFFSET))(this, P0);
		}
	};
}
