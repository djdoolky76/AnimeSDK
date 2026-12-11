#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/InputFramework/InputDeviceKind.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"

class E07C75AAE2635A62;
class F989B94ABAEF1010;

#define B6E7CBA4CE2C03CF_F09310A9F7EA4C2B_OFFSET UNITYSDK_OFFSET(0xB325C30)
#define B6E7CBA4CE2C03CF_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xB325FD0)
#define B6E7CBA4CE2C03CF_F69F62ADF8079866_OFFSET UNITYSDK_OFFSET(0xB325EF0)
#define B6E7CBA4CE2C03CF__CTOR_OFFSET UNITYSDK_OFFSET(0xB325C20)

inline static constexpr unsigned int B6E7CBA4CE2C03CF_TypeDefinitionIndex = 7163;

class B6E7CBA4CE2C03CF : public ::System::Object
{
public:
	::E07C75AAE2635A62* F37825638DF9FEB7; // 0x10
	::F989B94ABAEF1010* B0B30DA573290781; // 0x18

	::System::Void _ctor(::E07C75AAE2635A62* EB64A76F246F8DD5, ::F989B94ABAEF1010* E0FEA8F96AA3D03B)
	{
		return ((::System::Void(*)(::PVOID, ::E07C75AAE2635A62*, ::F989B94ABAEF1010*))((::PBYTE)hIl2Cpp + B6E7CBA4CE2C03CF__CTOR_OFFSET))(this, EB64A76F246F8DD5, E0FEA8F96AA3D03B);
	}

	::System::Boolean F09310A9F7EA4C2B(::miHoYo::HYG::InputFramework::InputDeviceKind E5BF7136563FAB18)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::InputFramework::InputDeviceKind))((::PBYTE)hIl2Cpp + B6E7CBA4CE2C03CF_F09310A9F7EA4C2B_OFFSET))(this, E5BF7136563FAB18);
	}

	::System::Boolean F2C50CDCC4F7DA5B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B6E7CBA4CE2C03CF_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	static ::System::Boolean F69F62ADF8079866(::miHoYo::HYG::InputFramework::InputDeviceKind E5BF7136563FAB18, ::miHoYo::HYG::Input::ControlModeType& AD0883B4E44D676B)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::InputFramework::InputDeviceKind, ::miHoYo::HYG::Input::ControlModeType&))((::PBYTE)hIl2Cpp + B6E7CBA4CE2C03CF_F69F62ADF8079866_OFFSET))(E5BF7136563FAB18, AD0883B4E44D676B);
	}
};
