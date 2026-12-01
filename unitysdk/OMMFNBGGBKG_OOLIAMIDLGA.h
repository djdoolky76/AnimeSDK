#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define OMMFNBGGBKG_OOLIAMIDLGA_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x15E27360)
#define OMMFNBGGBKG_OOLIAMIDLGA__CTOR_OFFSET UNITYSDK_OFFSET(0x15E273E0)

inline static constexpr unsigned int OMMFNBGGBKG_OOLIAMIDLGA_TypeDefinitionIndex = 94411;

class OMMFNBGGBKG_OOLIAMIDLGA : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* CMMODADOFON; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMFNBGGBKG_OOLIAMIDLGA__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMFNBGGBKG_OOLIAMIDLGA_ONCREATEPROPERTY_OFFSET))(this);
	}
};
