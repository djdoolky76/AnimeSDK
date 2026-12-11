#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAB6FFCED46636C3.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"
#include "unitysdk/miHoYo/HYG/UI/LayoutVersion.h"

#define A985C7E7D2CC209A_BEB2CA3DEC7A9EFA_OFFSET UNITYSDK_OFFSET(0xC90EF10)
#define A985C7E7D2CC209A_F78CBDFE4634BA7D_OFFSET UNITYSDK_OFFSET(0xC90EDF0)
#define A985C7E7D2CC209A__CTOR_OFFSET UNITYSDK_OFFSET(0xC90EDE0)

inline static constexpr unsigned int A985C7E7D2CC209A_TypeDefinitionIndex = 14861;

class A985C7E7D2CC209A : public ::EAB6FFCED46636C3
{
public:
	::System::Void _ctor(::miHoYo::HYG::Input::ControlModeType B800E7642D879BF3, ::miHoYo::HYG::UI::LayoutVersion B1BDB130DF01A991)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::ControlModeType, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + A985C7E7D2CC209A__CTOR_OFFSET))(this, B800E7642D879BF3, B1BDB130DF01A991);
	}

	::System::Boolean F78CBDFE4634BA7D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A985C7E7D2CC209A_F78CBDFE4634BA7D_OFFSET))(this);
	}

	::System::Boolean BEB2CA3DEC7A9EFA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A985C7E7D2CC209A_BEB2CA3DEC7A9EFA_OFFSET))(this);
	}
};
