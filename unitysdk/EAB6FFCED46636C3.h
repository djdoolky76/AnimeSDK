#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"
#include "unitysdk/miHoYo/HYG/UI/LayoutVersion.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Input { class InputManager_InputAction; }

#define EAB6FFCED46636C3_ADCC770A7112F67E_OFFSET UNITYSDK_OFFSET(0xCEB42A0)
#define EAB6FFCED46636C3_B741FAB420626E22_OFFSET UNITYSDK_OFFSET(0xCEB3FA0)
#define EAB6FFCED46636C3_B7624273A9EE66E7_OFFSET UNITYSDK_OFFSET(0xCEB40C0)
#define EAB6FFCED46636C3_BEB2CA3DEC7A9EFA_OFFSET UNITYSDK_OFFSET(0xCEB41F0)
#define EAB6FFCED46636C3_F18D22A5B9EF4549_OFFSET UNITYSDK_OFFSET(0xCEB42B0)
#define EAB6FFCED46636C3__CTOR_OFFSET UNITYSDK_OFFSET(0xCEB4210)

inline static constexpr unsigned int EAB6FFCED46636C3_TypeDefinitionIndex = 16615;

class EAB6FFCED46636C3 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* A7D19F39593A2976; // 0x10
	::miHoYo::HYG::Input::ControlModeType EAB2732D148A574C; // 0x18
	::miHoYo::HYG::UI::LayoutVersion E8C8283515B8B85F; // 0x1C

	::System::Void _ctor(::miHoYo::HYG::Input::ControlModeType B800E7642D879BF3, ::miHoYo::HYG::UI::LayoutVersion B1BDB130DF01A991)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::ControlModeType, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + EAB6FFCED46636C3__CTOR_OFFSET))(this, B800E7642D879BF3, B1BDB130DF01A991);
	}

	::System::Void B741FAB420626E22(::miHoYo::HYG::Input::InputManager_InputAction* A2C47B89463213D3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::InputManager_InputAction*))((::PBYTE)hIl2Cpp + EAB6FFCED46636C3_B741FAB420626E22_OFFSET))(this, A2C47B89463213D3);
	}

	::System::Void B7624273A9EE66E7(::miHoYo::HYG::Input::InputManager_InputAction* A2C47B89463213D3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::InputManager_InputAction*))((::PBYTE)hIl2Cpp + EAB6FFCED46636C3_B7624273A9EE66E7_OFFSET))(this, A2C47B89463213D3);
	}

	::System::Boolean BEB2CA3DEC7A9EFA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAB6FFCED46636C3_BEB2CA3DEC7A9EFA_OFFSET))(this);
	}

	::miHoYo::HYG::UI::LayoutVersion ADCC770A7112F67E()
	{
		return ((::miHoYo::HYG::UI::LayoutVersion(*)(::PVOID))((::PBYTE)hIl2Cpp + EAB6FFCED46636C3_ADCC770A7112F67E_OFFSET))(this);
	}

	::miHoYo::HYG::Input::ControlModeType F18D22A5B9EF4549()
	{
		return ((::miHoYo::HYG::Input::ControlModeType(*)(::PVOID))((::PBYTE)hIl2Cpp + EAB6FFCED46636C3_F18D22A5B9EF4549_OFFSET))(this);
	}
};
