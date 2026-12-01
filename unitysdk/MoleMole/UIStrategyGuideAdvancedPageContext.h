#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A860F70)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyGuideAdvancedPageContext_TypeDefinitionIndex = 72933;

	class UIStrategyGuideAdvancedPageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::UInt32 AvatarID; // 0x28
		::System::Boolean IsPreviewMode; // 0x2C
		::System::Boolean IsZKBeginnerGuide; // 0x2D
		::System::Byte _padding0[0x2];
		::System::Int32 TutorialID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
