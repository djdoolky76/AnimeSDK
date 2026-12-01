#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PAAIINNMIHM_GCPIKIAMLOC.h"

#define BMFDCFLNILF_OFEPGABFOFD_GCDJDGPNDKP_OFFSET UNITYSDK_OFFSET(0x1421FBA0)
#define BMFDCFLNILF_OFEPGABFOFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1421FB90)

inline static constexpr unsigned int BMFDCFLNILF_OFEPGABFOFD_TypeDefinitionIndex = 42055;

class BMFDCFLNILF_OFEPGABFOFD : public ::System::Object
{
public:
	::System::Int32 OAKOLNOMOPK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFDCFLNILF_OFEPGABFOFD__CTOR_OFFSET))(this);
	}

	::System::Boolean GCDJDGPNDKP(::PAAIINNMIHM_GCPIKIAMLOC AOPLMLHAFBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::PAAIINNMIHM_GCPIKIAMLOC))((::PBYTE)hIl2Cpp + BMFDCFLNILF_OFEPGABFOFD_GCDJDGPNDKP_OFFSET))(this, AOPLMLHAFBA);
	}
};
