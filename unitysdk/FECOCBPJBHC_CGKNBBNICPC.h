#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FECOCBPJBHC;
class PJKKEDFPNOG;

#define FECOCBPJBHC_CGKNBBNICPC_BHNKJPHJGLA_OFFSET UNITYSDK_OFFSET(0x1BB0D300)
#define FECOCBPJBHC_CGKNBBNICPC_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x1BB0D1C0)
#define FECOCBPJBHC_CGKNBBNICPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB0B850)

inline static constexpr unsigned int FECOCBPJBHC_CGKNBBNICPC_TypeDefinitionIndex = 57251;

class FECOCBPJBHC_CGKNBBNICPC : public ::System::Object
{
public:
	::FECOCBPJBHC* FNBOEMNMCMG; // 0x10
	::PJKKEDFPNOG* HPMKILIMCOO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FECOCBPJBHC_CGKNBBNICPC__CTOR_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FECOCBPJBHC_CGKNBBNICPC_IBODJFJAENM_OFFSET))(this);
	}

	::System::Void BHNKJPHJGLA(::PJKKEDFPNOG* DBFODMCEOCD)
	{
		return ((::System::Void(*)(::PVOID, ::PJKKEDFPNOG*))((::PBYTE)hIl2Cpp + FECOCBPJBHC_CGKNBBNICPC_BHNKJPHJGLA_OFFSET))(this, DBFODMCEOCD);
	}
};
