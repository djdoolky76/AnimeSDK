#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Input/InputManager_InputAction_InputActionData.h"

#define AC20AD1C0A8B0228_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB3C2770)
#define AC20AD1C0A8B0228__CTOR_OFFSET UNITYSDK_OFFSET(0xB3C2760)

inline static constexpr unsigned int AC20AD1C0A8B0228_TypeDefinitionIndex = 7405;

class AC20AD1C0A8B0228
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC20AD1C0A8B0228__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Input::InputManager_InputAction_InputActionData& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Input::InputManager_InputAction_InputActionData&))((::PBYTE)hIl2Cpp + AC20AD1C0A8B0228_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
