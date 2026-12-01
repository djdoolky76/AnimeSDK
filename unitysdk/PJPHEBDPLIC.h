#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PJPHEBDPLIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0BE3D0)

inline static constexpr unsigned int PJPHEBDPLIC_TypeDefinitionIndex = 82781;

class PJPHEBDPLIC : public ::System::Object
{
public:
	::System::Int32 FLEKOGLNKBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJPHEBDPLIC__CTOR_OFFSET))(this);
	}
};
