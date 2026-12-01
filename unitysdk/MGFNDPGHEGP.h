#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOHIMAJCDJC.h"
#include "unitysdk/System/Object.h"

#define MGFNDPGHEGP_BNOKHAAOCFL_OFFSET UNITYSDK_OFFSET(0x148E4D90)
#define MGFNDPGHEGP_DHNKMDPGIPD_OFFSET UNITYSDK_OFFSET(0x148E4ED0)
#define MGFNDPGHEGP_HJDMGIMHBPE_OFFSET UNITYSDK_OFFSET(0x148E4E10)
#define MGFNDPGHEGP_PGJFALJIMPE_OFFSET UNITYSDK_OFFSET(0x148E4E50)

inline static constexpr unsigned int MGFNDPGHEGP_TypeDefinitionIndex = 83705;

class MGFNDPGHEGP : public ::System::Object
{
public:
	static ::System::Boolean BNOKHAAOCFL(::EOHIMAJCDJC ADHJHGHOBMP)
	{
		return ((::System::Boolean(*)(::EOHIMAJCDJC))((::PBYTE)hIl2Cpp + MGFNDPGHEGP_BNOKHAAOCFL_OFFSET))(ADHJHGHOBMP);
	}

	static ::System::Boolean PGJFALJIMPE(::EOHIMAJCDJC ADHJHGHOBMP)
	{
		return ((::System::Boolean(*)(::EOHIMAJCDJC))((::PBYTE)hIl2Cpp + MGFNDPGHEGP_PGJFALJIMPE_OFFSET))(ADHJHGHOBMP);
	}

	static ::System::Boolean DHNKMDPGIPD(::EOHIMAJCDJC ADHJHGHOBMP)
	{
		return ((::System::Boolean(*)(::EOHIMAJCDJC))((::PBYTE)hIl2Cpp + MGFNDPGHEGP_DHNKMDPGIPD_OFFSET))(ADHJHGHOBMP);
	}

	static ::System::Boolean HJDMGIMHBPE(::EOHIMAJCDJC ADHJHGHOBMP)
	{
		return ((::System::Boolean(*)(::EOHIMAJCDJC))((::PBYTE)hIl2Cpp + MGFNDPGHEGP_HJDMGIMHBPE_OFFSET))(ADHJHGHOBMP);
	}
};
