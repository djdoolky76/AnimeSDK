#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2;
class NPDMMAPGLNP;

#define NPDMMAPGLNP_MPKCLEFFFJN_EOPNHLIIJID_OFFSET UNITYSDK_OFFSET(0x12A56C00)
#define NPDMMAPGLNP_MPKCLEFFFJN__CTOR_OFFSET UNITYSDK_OFFSET(0x12A56BF0)

inline static constexpr unsigned int NPDMMAPGLNP_MPKCLEFFFJN_TypeDefinitionIndex = 72301;

class NPDMMAPGLNP_MPKCLEFFFJN : public ::System::Object
{
public:
	::NPDMMAPGLNP* FNBOEMNMCMG; // 0x10
	::MonoUITableScrollV2* MDLKMNGAIGK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDMMAPGLNP_MPKCLEFFFJN__CTOR_OFFSET))(this);
	}

	::System::Void EOPNHLIIJID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDMMAPGLNP_MPKCLEFFFJN_EOPNHLIIJID_OFFSET))(this);
	}
};
