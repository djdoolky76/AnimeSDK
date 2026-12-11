#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

class F8A77444A2659C17;

#define F8A77444A2659C17_A13AF504674E6AE4_F11ED6CD7FA0A0B5_OFFSET UNITYSDK_OFFSET(0xAB56FC0)
#define F8A77444A2659C17_A13AF504674E6AE4__CTOR_OFFSET UNITYSDK_OFFSET(0xAB56F20)

inline static constexpr unsigned int F8A77444A2659C17_A13AF504674E6AE4_TypeDefinitionIndex = 4263;

class F8A77444A2659C17_A13AF504674E6AE4 : public ::System::Object
{
public:
	::F8A77444A2659C17* BC616BB28EA26010; // 0x10
	::System::Boolean FA4689DFB81A8F34; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8A77444A2659C17_A13AF504674E6AE4__CTOR_OFFSET))(this);
	}

	::System::Void F11ED6CD7FA0A0B5(::miHoYo::HYG::VFXHandle A9F7604FD12BE911)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + F8A77444A2659C17_A13AF504674E6AE4_F11ED6CD7FA0A0B5_OFFSET))(this, A9F7604FD12BE911);
	}
};
