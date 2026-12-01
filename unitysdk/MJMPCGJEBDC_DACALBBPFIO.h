#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MJMPCGJEBDC_DACALBBPFIO_PNLCLOCMFAI_OFFSET UNITYSDK_OFFSET(0x14274DA0)
#define MJMPCGJEBDC_DACALBBPFIO__CTOR_OFFSET UNITYSDK_OFFSET(0x14270EA0)

inline static constexpr unsigned int MJMPCGJEBDC_DACALBBPFIO_TypeDefinitionIndex = 51899;

class MJMPCGJEBDC_DACALBBPFIO : public ::System::Object
{
public:
	::System::UInt32 PDOFBCKHHBD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_DACALBBPFIO__CTOR_OFFSET))(this);
	}

	::System::Void PNLCLOCMFAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_DACALBBPFIO_PNLCLOCMFAI_OFFSET))(this);
	}
};
