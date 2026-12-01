#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class CBDIKLLFKGF;

#define MOLEMOLE_ACTIVITYAVATARWDIGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x142A24F0)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityAvatarWdigetContext_TypeDefinitionIndex = 48493;

	class ActivityAvatarWdigetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::CBDIKLLFKGF* data; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYAVATARWDIGETCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
