#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define FNFBPNMLFMH_CBPMHGIJAOP_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14068560)
#define FNFBPNMLFMH_CBPMHGIJAOP__CTOR_OFFSET UNITYSDK_OFFSET(0x140685E0)

inline static constexpr unsigned int FNFBPNMLFMH_CBPMHGIJAOP_TypeDefinitionIndex = 48003;

class FNFBPNMLFMH_CBPMHGIJAOP : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* EAEDPLJMNFN; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFBPNMLFMH_CBPMHGIJAOP__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFBPNMLFMH_CBPMHGIJAOP_ONCREATEPROPERTY_OFFSET))(this);
	}
};
