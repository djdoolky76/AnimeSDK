#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

class E77EF85B48283A8F;

#define E77EF85B48283A8F_F1A97155E52F8C4D_F69D3F2D4E600E7C_OFFSET UNITYSDK_OFFSET(0xA7A1C00)
#define E77EF85B48283A8F_F1A97155E52F8C4D__CTOR_OFFSET UNITYSDK_OFFSET(0xA7A0440)

inline static constexpr unsigned int E77EF85B48283A8F_F1A97155E52F8C4D_TypeDefinitionIndex = 2987;

class E77EF85B48283A8F_F1A97155E52F8C4D : public ::System::Object
{
public:
	::E77EF85B48283A8F* BC616BB28EA26010; // 0x10
	::System::Int32 E37328B6C29A26B7; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E77EF85B48283A8F_F1A97155E52F8C4D__CTOR_OFFSET))(this);
	}

	::System::Void F69D3F2D4E600E7C(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + E77EF85B48283A8F_F1A97155E52F8C4D_F69D3F2D4E600E7C_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
