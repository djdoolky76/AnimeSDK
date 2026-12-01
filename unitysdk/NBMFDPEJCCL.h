#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFIKNGFFHBL;

#define NBMFDPEJCCL_AMEAKGKJLEP_OFFSET UNITYSDK_OFFSET(0x14E92A00)
#define NBMFDPEJCCL_NONHPIEFCCE_OFFSET UNITYSDK_OFFSET(0x14E929F0)
#define NBMFDPEJCCL__CTOR_OFFSET UNITYSDK_OFFSET(0x14E929E0)

inline static constexpr unsigned int NBMFDPEJCCL_TypeDefinitionIndex = 84815;

class NBMFDPEJCCL : public ::System::Object
{
public:
	::OFIKNGFFHBL* _IKDKGOFPBPB_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBMFDPEJCCL__CTOR_OFFSET))(this);
	}

	::System::Void NONHPIEFCCE(::OFIKNGFFHBL* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFIKNGFFHBL*))((::PBYTE)hIl2Cpp + NBMFDPEJCCL_NONHPIEFCCE_OFFSET))(this, HNKPIJBBEMN);
	}

	::OFIKNGFFHBL* AMEAKGKJLEP()
	{
		return ((::OFIKNGFFHBL*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBMFDPEJCCL_AMEAKGKJLEP_OFFSET))(this);
	}
};
