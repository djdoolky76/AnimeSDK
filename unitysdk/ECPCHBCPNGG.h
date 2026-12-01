#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ECPCHBCPNGG_FKEBKBMNMIF_OFFSET UNITYSDK_OFFSET(0x1DCA19C0)
#define ECPCHBCPNGG_HDPCCJHEPMN_OFFSET UNITYSDK_OFFSET(0x1DCA1980)
#define ECPCHBCPNGG_MNGJMOJNEOB_OFFSET UNITYSDK_OFFSET(0x1DCA1960)
#define ECPCHBCPNGG_NBDFOCFALAL_OFFSET UNITYSDK_OFFSET(0x1DCA1970)
#define ECPCHBCPNGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCA1950)

inline static constexpr unsigned int ECPCHBCPNGG_TypeDefinitionIndex = 90096;

class ECPCHBCPNGG : public ::System::Object
{
public:
	::System::Boolean _HJHPPNEKLCL_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPCHBCPNGG__CTOR_OFFSET))(this);
	}

	::System::Void MNGJMOJNEOB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ECPCHBCPNGG_MNGJMOJNEOB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean NBDFOCFALAL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPCHBCPNGG_NBDFOCFALAL_OFFSET))(this);
	}

	::System::Void HDPCCJHEPMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPCHBCPNGG_HDPCCJHEPMN_OFFSET))(this);
	}

	::System::Void FKEBKBMNMIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPCHBCPNGG_FKEBKBMNMIF_OFFSET))(this);
	}
};
