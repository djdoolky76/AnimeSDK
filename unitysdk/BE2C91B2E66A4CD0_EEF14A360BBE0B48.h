#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"

class BE2C91B2E66A4CD0;

#define BE2C91B2E66A4CD0_EEF14A360BBE0B48_EB9A2498779DCBB6_OFFSET UNITYSDK_OFFSET(0xCCA82D0)
#define BE2C91B2E66A4CD0_EEF14A360BBE0B48__CTOR_OFFSET UNITYSDK_OFFSET(0xCCA8280)

inline static constexpr unsigned int BE2C91B2E66A4CD0_EEF14A360BBE0B48_TypeDefinitionIndex = 15910;

class BE2C91B2E66A4CD0_EEF14A360BBE0B48 : public ::System::Object
{
public:
	::BE2C91B2E66A4CD0* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::Entities::InteractionHandle BE167EE7328FD655; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_EEF14A360BBE0B48__CTOR_OFFSET))(this);
	}

	::System::Void EB9A2498779DCBB6(::System::Int32 EFF6FE5826549D43)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_EEF14A360BBE0B48_EB9A2498779DCBB6_OFFSET))(this, EFF6FE5826549D43);
	}
};
