#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define A7FD4DDF615A1DB0_FFB94E0372E1C646_OFFSET UNITYSDK_OFFSET(0xBF2C1D0)
#define A7FD4DDF615A1DB0__CTOR_OFFSET UNITYSDK_OFFSET(0xBF2C280)

inline static constexpr unsigned int A7FD4DDF615A1DB0_TypeDefinitionIndex = 11149;

class A7FD4DDF615A1DB0 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7FD4DDF615A1DB0__CTOR_OFFSET))(this);
	}

	::System::Void FFB94E0372E1C646(::System::UInt32 EF4CB2CFB7C5F6D8)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A7FD4DDF615A1DB0_FFB94E0372E1C646_OFFSET))(this, EF4CB2CFB7C5F6D8);
	}
};
