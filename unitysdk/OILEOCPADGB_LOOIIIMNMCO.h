#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OILEOCPADGB_LOOIIIMNMCO_BFAJCLFGGHI_OFFSET UNITYSDK_OFFSET(0x15900D60)
#define OILEOCPADGB_LOOIIIMNMCO__CTOR_OFFSET UNITYSDK_OFFSET(0x15900D50)

inline static constexpr unsigned int OILEOCPADGB_LOOIIIMNMCO_TypeDefinitionIndex = 57978;

class OILEOCPADGB_LOOIIIMNMCO : public ::System::Object
{
public:
	::System::Int32 NPEBDKCKMOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OILEOCPADGB_LOOIIIMNMCO__CTOR_OFFSET))(this);
	}

	::System::Boolean BFAJCLFGGHI(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OILEOCPADGB_LOOIIIMNMCO_BFAJCLFGGHI_OFFSET))(this, CLNKAKKJGIA);
	}
};
