#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

class B8DA7711F01615A7;
namespace System { class Action; }

#define B8DA7711F01615A7_B96B2F6B0306ED38_B2CD2973EC4CD7C1_OFFSET UNITYSDK_OFFSET(0xC3EF700)
#define B8DA7711F01615A7_B96B2F6B0306ED38__CTOR_OFFSET UNITYSDK_OFFSET(0xC3EEFD0)

inline static constexpr unsigned int B8DA7711F01615A7_B96B2F6B0306ED38_TypeDefinitionIndex = 12752;

class B8DA7711F01615A7_B96B2F6B0306ED38 : public ::System::Object
{
public:
	::System::Action* AC076349D84DE1D2; // 0x10
	::B8DA7711F01615A7* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_B96B2F6B0306ED38__CTOR_OFFSET))(this);
	}

	::System::Void B2CD2973EC4CD7C1(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + B8DA7711F01615A7_B96B2F6B0306ED38_B2CD2973EC4CD7C1_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
