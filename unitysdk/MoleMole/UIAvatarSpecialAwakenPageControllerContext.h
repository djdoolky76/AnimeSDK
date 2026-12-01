#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class OMAEGAOCBAK;

#define MOLEMOLE_UIAVATARSPECIALAWAKENPAGECONTROLLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19C66FE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarSpecialAwakenPageControllerContext_TypeDefinitionIndex = 68851;

	class UIAvatarSpecialAwakenPageControllerContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OMAEGAOCBAK* AvatarData; // 0x28
		::System::Boolean CanOperateAwake; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSPECIALAWAKENPAGECONTROLLERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
