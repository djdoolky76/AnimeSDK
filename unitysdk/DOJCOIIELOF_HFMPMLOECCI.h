#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DOJCOIIELOF;

#define DOJCOIIELOF_HFMPMLOECCI_INLBGIIBGJM_OFFSET UNITYSDK_OFFSET(0x15BD42F0)
#define DOJCOIIELOF_HFMPMLOECCI__CTOR_OFFSET UNITYSDK_OFFSET(0x15BD42E0)

inline static constexpr unsigned int DOJCOIIELOF_HFMPMLOECCI_TypeDefinitionIndex = 67993;

class DOJCOIIELOF_HFMPMLOECCI : public ::System::Object
{
public:
	::DOJCOIIELOF* FNBOEMNMCMG; // 0x10
	::System::Int32 ECODACHNIIO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJCOIIELOF_HFMPMLOECCI__CTOR_OFFSET))(this);
	}

	::System::Void INLBGIIBGJM(::System::Int32 BONJPKKOKFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOJCOIIELOF_HFMPMLOECCI_INLBGIIBGJM_OFFSET))(this, BONJPKKOKFK);
	}
};
