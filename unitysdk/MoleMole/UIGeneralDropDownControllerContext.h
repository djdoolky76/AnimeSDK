#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBNIOJJMGEN.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NHIHEMHHFFO.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MOLEMOLE_UIGENERALDROPDOWNCONTROLLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6E2320)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralDropDownControllerContext_TypeDefinitionIndex = 92028;

	class UIGeneralDropDownControllerContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::Il2CppArray<::NHIHEMHHFFO>* selects; // 0x28
		::System::Action_2<::System::Int32, ::System::Boolean>* OnValueChange; // 0x30
		::System::Action* OnClose; // 0x38
		::System::Boolean inverseDropDirection; // 0x40
		::System::Boolean isUp; // 0x41
		::System::Boolean useLocalYHeight; // 0x42
		::System::Boolean autoDirection; // 0x43
		::System::Boolean AutoClose; // 0x44
		::System::Boolean IsAutoCloseWhenLayoutPlatformChanged; // 0x45
		::System::Boolean IgnoreGamepadLeftStickButtonClose; // 0x46
		::System::Byte _padding0[0x1];
		::MoleMole::InputLogicEventType closeEvent; // 0x48
		::System::Int32 defaultSelectIndex; // 0x4C
		::UnityEngine::Vector2 positionOffset; // 0x50
		::System::Int32 maxHeight; // 0x58
		::UnityEngine::Vector2 cellSize; // 0x5C
		::HBNIOJJMGEN widgetType; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALDROPDOWNCONTROLLERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
