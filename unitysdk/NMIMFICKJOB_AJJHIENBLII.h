#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADGHLBCPGDH;

#define NMIMFICKJOB_AJJHIENBLII_FBAKNAHADPK_OFFSET UNITYSDK_OFFSET(0x108844C0)
#define NMIMFICKJOB_AJJHIENBLII__CTOR_OFFSET UNITYSDK_OFFSET(0x108844B0)

inline static constexpr unsigned int NMIMFICKJOB_AJJHIENBLII_TypeDefinitionIndex = 61955;

class NMIMFICKJOB_AJJHIENBLII : public ::System::Object
{
public:
	::System::Int32 EEKHLOHNECG; // 0x10
	::System::Int32 CNHPALNNEBO; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB_AJJHIENBLII__CTOR_OFFSET))(this);
	}

	::System::Boolean FBAKNAHADPK(::ADGHLBCPGDH* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::ADGHLBCPGDH*))((::PBYTE)hIl2Cpp + NMIMFICKJOB_AJJHIENBLII_FBAKNAHADPK_OFFSET))(this, PHHDCIKMJBO);
	}
};
