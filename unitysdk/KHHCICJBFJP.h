#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHFJBIHLFKG.h"

#define KHHCICJBFJP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1584EF40)
#define KHHCICJBFJP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1584EFE0)
#define KHHCICJBFJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1584EFD0)

inline static constexpr unsigned int KHHCICJBFJP_TypeDefinitionIndex = 91753;

class KHHCICJBFJP : public ::HHFJBIHLFKG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCICJBFJP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCICJBFJP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCICJBFJP_KNGGFBIANFE_OFFSET))(this);
	}
};
