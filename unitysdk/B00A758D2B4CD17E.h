#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"

#define B00A758D2B4CD17E_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xAA50D40)
#define B00A758D2B4CD17E_E36EB03DC1755E8B_OFFSET UNITYSDK_OFFSET(0xAA50BB0)
#define B00A758D2B4CD17E__CTOR_OFFSET UNITYSDK_OFFSET(0xAA50D30)

inline static constexpr unsigned int B00A758D2B4CD17E_TypeDefinitionIndex = 3847;

class B00A758D2B4CD17E : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B00A758D2B4CD17E__CTOR_OFFSET))(this);
	}

	::System::Boolean E36EB03DC1755E8B(::miHoYo::HYG::Input::ControlModeType& AD0883B4E44D676B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::ControlModeType&))((::PBYTE)hIl2Cpp + B00A758D2B4CD17E_E36EB03DC1755E8B_OFFSET))(this, AD0883B4E44D676B);
	}

	::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Input::ControlModeType AD0883B4E44D676B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::ControlModeType))((::PBYTE)hIl2Cpp + B00A758D2B4CD17E_A8B27057BAA3CFC7_OFFSET))(this, AD0883B4E44D676B);
	}
};
