#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LLCDNGJDBDO;
namespace System { class Action; }

#define MOLEMOLE_UIINLEVELABYSSS2ARTIFACTPURITYCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B2C2FA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelAbyssS2ArtifactPurityContext_TypeDefinitionIndex = 69435;

	class UIInLevelAbyssS2ArtifactPurityContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::LLCDNGJDBDO* SourceItemData; // 0x28
		::LLCDNGJDBDO* TargetItemData; // 0x30
		::System::Action* OnFinish; // 0x38
		::System::Boolean IsNew; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELABYSSS2ARTIFACTPURITYCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
