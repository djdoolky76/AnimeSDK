#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

#define B06AA2CB5E9A988F_E025FF9F19EFAB60_A3AB297139175B7A_OFFSET UNITYSDK_OFFSET(0xC720410)
#define B06AA2CB5E9A988F_E025FF9F19EFAB60__CTOR_OFFSET UNITYSDK_OFFSET(0xC71CF10)

inline static constexpr unsigned int B06AA2CB5E9A988F_E025FF9F19EFAB60_TypeDefinitionIndex = 13963;

class B06AA2CB5E9A988F_E025FF9F19EFAB60 : public ::System::Object
{
public:
	::miHoYo::HYG::VFXHandle A353772D872AD016; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B06AA2CB5E9A988F_E025FF9F19EFAB60__CTOR_OFFSET))(this);
	}

	::System::Void A3AB297139175B7A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B06AA2CB5E9A988F_E025FF9F19EFAB60_A3AB297139175B7A_OFFSET))(this);
	}
};
