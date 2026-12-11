#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EWeatherLayer.h"

#define E3CE1F76BB0D17D9_A3B0943408BBC956_OFFSET UNITYSDK_OFFSET(0xAF32ED0)
#define E3CE1F76BB0D17D9_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xAF33070)
#define E3CE1F76BB0D17D9_E3D5284A24BF5B98_OFFSET UNITYSDK_OFFSET(0xAF33210)
#define E3CE1F76BB0D17D9_ECE571FE6FD56F74_OFFSET UNITYSDK_OFFSET(0xAF33200)
#define E3CE1F76BB0D17D9_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xAF33080)
#define E3CE1F76BB0D17D9__CCTOR_OFFSET UNITYSDK_OFFSET(0xAF32EA0)
#define E3CE1F76BB0D17D9__CTOR_OFFSET UNITYSDK_OFFSET(0xAF32EC0)

inline static constexpr unsigned int E3CE1F76BB0D17D9_TypeDefinitionIndex = 760;

struct alignas(4) E3CE1F76BB0D17D9
{
	static ::E3CE1F76BB0D17D9* StaticGet_AFC6CFD2C1FCE428()
	{
		return (::E3CE1F76BB0D17D9*)Il2CppClass::FromTypeDefinitionIndex(E3CE1F76BB0D17D9_TypeDefinitionIndex)->GetStaticField(0x6A90, 1);
	}
	::miHoYo::HYG::EWeatherLayer E2D2BC6FA0E0E9A1; // 0x10
	::System::Int32 AEBAADB699958DBA; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E3CE1F76BB0D17D9__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::miHoYo::HYG::EWeatherLayer B85D74BA09C7BCB4, ::System::Int32 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EWeatherLayer, ::System::Int32))((::PBYTE)hIl2Cpp + E3CE1F76BB0D17D9__CTOR_OFFSET))(this, B85D74BA09C7BCB4, F91819856C862CCF);
	}

	::System::Void A3B0943408BBC956(::System::Single FA66E9B34EE3D92E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E3CE1F76BB0D17D9_A3B0943408BBC956_OFFSET))(this, FA66E9B34EE3D92E);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E3CE1F76BB0D17D9_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3CE1F76BB0D17D9_F1B304E66804104C_OFFSET))(this);
	}

	::miHoYo::HYG::EWeatherLayer ECE571FE6FD56F74()
	{
		return ((::miHoYo::HYG::EWeatherLayer(*)(::PVOID))((::PBYTE)hIl2Cpp + E3CE1F76BB0D17D9_ECE571FE6FD56F74_OFFSET))(this);
	}

	::System::Int32 E3D5284A24BF5B98()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E3CE1F76BB0D17D9_E3D5284A24BF5B98_OFFSET))(this);
	}
};
