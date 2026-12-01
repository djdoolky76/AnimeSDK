#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELMODFPNLEE.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_RESULTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19B353D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsLevelTaskRowWidgetController_ResultContext_TypeDefinitionIndex = 80395;

	class UIHsrTacticsLevelTaskRowWidgetController_ResultContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* TextKey; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* Rewards; // 0x30
		::System::Int32 TextParameter; // 0x38
		::System::Int32 Index; // 0x3C
		::System::Int32 RewardItemId; // 0x40
		::System::Boolean Failed; // 0x44
		::System::Boolean RewardClaimed; // 0x45
		::System::Boolean HasTextParameter; // 0x46
		::System::Boolean Finished; // 0x47
		::System::Int32 RewardCount; // 0x48
		::ELMODFPNLEE Rank; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_RESULTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
