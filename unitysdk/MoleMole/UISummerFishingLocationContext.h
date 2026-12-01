#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class OHNMPACDPKG;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UISUMMERFISHINGLOCATIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12B3B610)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerFishingLocationContext_TypeDefinitionIndex = 49430;

	class UISummerFishingLocationContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::Int32>* clickAction; // 0x28
		::OHNMPACDPKG* config; // 0x30
		::System::Int32 index; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERFISHINGLOCATIONCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
