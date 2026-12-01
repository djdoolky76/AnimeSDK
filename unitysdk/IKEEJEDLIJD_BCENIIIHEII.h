#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKEEJEDLIJD_BCENIIIHEII_AKNPNAICBGP_OFFSET UNITYSDK_OFFSET(0x18E21E30)
#define IKEEJEDLIJD_BCENIIIHEII_BBJMIJHIHHE_OFFSET UNITYSDK_OFFSET(0x18E25F70)
#define IKEEJEDLIJD_BCENIIIHEII_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18E21DC0)
#define IKEEJEDLIJD_BCENIIIHEII__CTOR_OFFSET UNITYSDK_OFFSET(0x18E21D60)

inline static constexpr unsigned int IKEEJEDLIJD_BCENIIIHEII_TypeDefinitionIndex = 45293;

class IKEEJEDLIJD_BCENIIIHEII : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* IELFOKIMCBH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEEJEDLIJD_BCENIIIHEII__CTOR_OFFSET))(this);
	}

	::System::Void AKNPNAICBGP(::System::Collections::Generic::List_1<::System::Int32>* FPINDOFBEPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IKEEJEDLIJD_BCENIIIHEII_AKNPNAICBGP_OFFSET))(this, FPINDOFBEPF);
	}

	::System::Int32 BBJMIJHIHHE(::System::Int32 CPHJOACCOKO)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKEEJEDLIJD_BCENIIIHEII_BBJMIJHIHHE_OFFSET))(this, CPHJOACCOKO);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEEJEDLIJD_BCENIIIHEII_MJPNJNDNLIE_OFFSET))(this);
	}
};
