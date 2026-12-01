#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NNDHMILFLFM.h"

class BDHDPKJBKJM;
class DEOCPPCHCMK;

#define MOLEMOLE_UICINEMAINVITEPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF47910)

namespace MoleMole
{
	inline static constexpr unsigned int UICinemaInvitePageContext_TypeDefinitionIndex = 71358;

	class UICinemaInvitePageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::BDHDPKJBKJM* nowSelectLevelData; // 0x28
		::DEOCPPCHCMK* inviteHandler; // 0x30
		::NNDHMILFLFM initState; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAINVITEPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
