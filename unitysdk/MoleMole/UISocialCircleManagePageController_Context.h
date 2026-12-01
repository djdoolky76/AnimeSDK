#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APOIDCOPDMJ.h"
#include "unitysdk/COAIMOEFPAA.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BOMDDGLMLOB;
class MAKPIILJADI;
namespace System { template <typename T1, typename T2> class Action_2; }

#define MOLEMOLE_UISOCIALCIRCLEMANAGEPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A8604C0)

namespace MoleMole
{
	inline static constexpr unsigned int UISocialCircleManagePageController_Context_TypeDefinitionIndex = 97172;

	class UISocialCircleManagePageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_2<::COAIMOEFPAA, ::MAKPIILJADI*>* OnCloseAction; // 0x28
		::MAKPIILJADI* SocialCircleData; // 0x30
		::BOMDDGLMLOB* CircleStaticData; // 0x38
		::APOIDCOPDMJ ManagePageMode; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISOCIALCIRCLEMANAGEPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
