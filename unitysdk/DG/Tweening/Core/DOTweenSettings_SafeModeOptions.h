#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/Enums/NestedTweenFailureBehaviour.h"
#include "unitysdk/DG/Tweening/Core/Enums/SafeModeLogBehaviour.h"
#include "unitysdk/System/Object.h"

#define DG_TWEENING_CORE_DOTWEENSETTINGS_SAFEMODEOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD97B6D0)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int DOTweenSettings_SafeModeOptions_TypeDefinitionIndex = 58482;

	class DOTweenSettings_SafeModeOptions : public ::System::Object
	{
	public:
		::DG::Tweening::Core::Enums::SafeModeLogBehaviour logBehaviour; // 0x10
		::DG::Tweening::Core::Enums::NestedTweenFailureBehaviour nestedTweenFailureBehaviour; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENSETTINGS_SAFEMODEOPTIONS__CTOR_OFFSET))(this);
		}
	};
}
