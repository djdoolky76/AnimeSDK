#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJHKIMOOGHE.h"
#include "unitysdk/System/ValueType.h"

#define HLGFFAGCDLM_CDGGJECINPB_NLDPFIBMAPK_OFFSET UNITYSDK_OFFSET(0x80AE00)

inline static constexpr unsigned int HLGFFAGCDLM_CDGGJECINPB_TypeDefinitionIndex = 40439;

struct alignas(4) HLGFFAGCDLM_CDGGJECINPB
{
	::System::Boolean KADMHKACJAB; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 EIOJEPAAOHL; // 0x14
	::System::Int32 OFAMJFNCHEM; // 0x18
	::System::Int32 GACDECMOHHP; // 0x1C

	::JJHKIMOOGHE NLDPFIBMAPK()
	{
		return ((::JJHKIMOOGHE(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGFFAGCDLM_CDGGJECINPB_NLDPFIBMAPK_OFFSET))(this);
	}
};
