#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

class F8A77444A2659C17;

#define F8A77444A2659C17_E142E32679A7E90A_B9A3D51F27D2D203_OFFSET UNITYSDK_OFFSET(0xAB57070)
#define F8A77444A2659C17_E142E32679A7E90A__CTOR_OFFSET UNITYSDK_OFFSET(0xAB55290)

inline static constexpr unsigned int F8A77444A2659C17_E142E32679A7E90A_TypeDefinitionIndex = 4266;

class F8A77444A2659C17_E142E32679A7E90A : public ::System::Object
{
public:
	::F8A77444A2659C17* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8A77444A2659C17_E142E32679A7E90A__CTOR_OFFSET))(this);
	}

	::System::Void B9A3D51F27D2D203()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8A77444A2659C17_E142E32679A7E90A_B9A3D51F27D2D203_OFFSET))(this);
	}
};
