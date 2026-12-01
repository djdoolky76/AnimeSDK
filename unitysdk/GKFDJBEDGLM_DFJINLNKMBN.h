#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GKFDJBEDGLM_DFJINLNKMBN_EPLCNCBKBKO_OFFSET UNITYSDK_OFFSET(0x12DB2F00)
#define GKFDJBEDGLM_DFJINLNKMBN__CTOR_OFFSET UNITYSDK_OFFSET(0x12DB2EF0)

inline static constexpr unsigned int GKFDJBEDGLM_DFJINLNKMBN_TypeDefinitionIndex = 85220;

class GKFDJBEDGLM_DFJINLNKMBN : public ::System::Object
{
public:
	::System::Boolean AMELMONECOB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_DFJINLNKMBN__CTOR_OFFSET))(this);
	}

	::System::Int32 EPLCNCBKBKO(::System::Int32 PDKDJEEIKFD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_DFJINLNKMBN_EPLCNCBKBKO_OFFSET))(this, PDKDJEEIKFD);
	}
};
