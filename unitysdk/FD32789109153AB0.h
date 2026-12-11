#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tool/SteerInputMode.h"

#define FD32789109153AB0_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA0DA7D0)
#define FD32789109153AB0_E976775D2BA2A3FF_OFFSET UNITYSDK_OFFSET(0xA0DA270)
#define FD32789109153AB0_F4151546E71CE08E_OFFSET UNITYSDK_OFFSET(0xA0DA680)
#define FD32789109153AB0__CTOR_OFFSET UNITYSDK_OFFSET(0xA0DA7B0)

inline static constexpr unsigned int FD32789109153AB0_TypeDefinitionIndex = 23804;

class FD32789109153AB0 : public ::System::Object
{
public:
	::miHoYo::HYG::Tool::SteerInputMode B1BF81267B3BC0D2; // 0x10
	::System::Single AD2A53A11BED895C; // 0x14
	::System::Single B9F1E4B8C86DB9D5; // 0x18
	::System::Single E693D8E93AEEE502; // 0x1C
	::System::Single EAB8DE0B475320E1; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD32789109153AB0__CTOR_OFFSET))(this);
	}

	::System::Void E976775D2BA2A3FF(::System::Single BD42F009B59E4028, ::System::Single& B560F286EE3E305D, ::System::Single& A296F6BD5C9D49EC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + FD32789109153AB0_E976775D2BA2A3FF_OFFSET))(this, BD42F009B59E4028, B560F286EE3E305D, A296F6BD5C9D49EC);
	}

	::System::Void F4151546E71CE08E(::System::Single BD42F009B59E4028, ::System::Single& B560F286EE3E305D, ::System::Single& A296F6BD5C9D49EC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + FD32789109153AB0_F4151546E71CE08E_OFFSET))(this, BD42F009B59E4028, B560F286EE3E305D, A296F6BD5C9D49EC);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD32789109153AB0_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
