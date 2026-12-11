#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

class F8A77444A2659C17;

#define F8A77444A2659C17_E781E09832C03FD4_E7C1D4DF2B1FF105_OFFSET UNITYSDK_OFFSET(0xAB56F30)
#define F8A77444A2659C17_E781E09832C03FD4__CTOR_OFFSET UNITYSDK_OFFSET(0xAB56C60)

inline static constexpr unsigned int F8A77444A2659C17_E781E09832C03FD4_TypeDefinitionIndex = 4262;

class F8A77444A2659C17_E781E09832C03FD4 : public ::System::Object
{
public:
	::F8A77444A2659C17* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8A77444A2659C17_E781E09832C03FD4__CTOR_OFFSET))(this);
	}

	::System::Void E7C1D4DF2B1FF105()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8A77444A2659C17_E781E09832C03FD4_E7C1D4DF2B1FF105_OFFSET))(this);
	}
};
