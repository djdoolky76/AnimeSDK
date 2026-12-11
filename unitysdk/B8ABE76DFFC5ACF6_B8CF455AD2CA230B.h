#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

#define B8ABE76DFFC5ACF6_B8CF455AD2CA230B_F601FBA0E032CDC4_OFFSET UNITYSDK_OFFSET(0xC3C2680)
#define B8ABE76DFFC5ACF6_B8CF455AD2CA230B__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C25D0)

inline static constexpr unsigned int B8ABE76DFFC5ACF6_B8CF455AD2CA230B_TypeDefinitionIndex = 12667;

class B8ABE76DFFC5ACF6_B8CF455AD2CA230B : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8ABE76DFFC5ACF6_B8CF455AD2CA230B__CTOR_OFFSET))(this);
	}

	::System::Void F601FBA0E032CDC4(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + B8ABE76DFFC5ACF6_B8CF455AD2CA230B_F601FBA0E032CDC4_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
