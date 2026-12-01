#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAAIINNMIHM_GCPIKIAMLOC.h"
#include "unitysdk/System/Object.h"

#define BMFDCFLNILF_GCOKNPJEFGJ_HCFDDFFNOFK_OFFSET UNITYSDK_OFFSET(0x1834A560)
#define BMFDCFLNILF_GCOKNPJEFGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1834A550)

inline static constexpr unsigned int BMFDCFLNILF_GCOKNPJEFGJ_TypeDefinitionIndex = 42056;

class BMFDCFLNILF_GCOKNPJEFGJ : public ::System::Object
{
public:
	::PAAIINNMIHM_GCPIKIAMLOC PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFDCFLNILF_GCOKNPJEFGJ__CTOR_OFFSET))(this);
	}

	::System::Boolean HCFDDFFNOFK(::PAAIINNMIHM_GCPIKIAMLOC AOPLMLHAFBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::PAAIINNMIHM_GCPIKIAMLOC))((::PBYTE)hIl2Cpp + BMFDCFLNILF_GCOKNPJEFGJ_HCFDDFFNOFK_OFFSET))(this, AOPLMLHAFBA);
	}
};
