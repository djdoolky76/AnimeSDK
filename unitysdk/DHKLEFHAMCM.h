#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { template <typename T> class Action_1; }
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PLAHMKIMBOO_1;

#define DHKLEFHAMCM_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x17C0DF20)
#define DHKLEFHAMCM_PCHJEODLHBP_OFFSET UNITYSDK_OFFSET(0x17C0E0C0)
#define DHKLEFHAMCM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C0E0B0)

inline static constexpr unsigned int DHKLEFHAMCM_TypeDefinitionIndex = 68983;

class DHKLEFHAMCM : public ::NDJMLGEEHAC
{
public:
	::System::Action_1<::System::Int32>* IMPGMCHCDIO; // 0x88
	::PLAHMKIMBOO_1<::System::Boolean>* PPGEKOLOKLJ; // 0x90
	::OFFOKECEPFF_1<::System::Boolean>* DANIOOBJPEO; // 0x98
	::OFFOKECEPFF_1<::System::Int32>* DKAPIDHMENN; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKLEFHAMCM__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKLEFHAMCM_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Boolean PCHJEODLHBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKLEFHAMCM_PCHJEODLHBP_OFFSET))(this);
	}
};
