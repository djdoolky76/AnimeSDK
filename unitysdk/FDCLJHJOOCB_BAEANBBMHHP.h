#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define FDCLJHJOOCB_BAEANBBMHHP_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x184CBC20)
#define FDCLJHJOOCB_BAEANBBMHHP__CTOR_OFFSET UNITYSDK_OFFSET(0x184CBCA0)

inline static constexpr unsigned int FDCLJHJOOCB_BAEANBBMHHP_TypeDefinitionIndex = 88621;

class FDCLJHJOOCB_BAEANBBMHHP : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* ICOOKGDMFCP; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCLJHJOOCB_BAEANBBMHHP__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCLJHJOOCB_BAEANBBMHHP_ONCREATEPROPERTY_OFFSET))(this);
	}
};
