#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LKHPCLGDBMP;
namespace System { template <typename T> class Action_1; }

#define DOBJDBBHCMA_MPEJBIDBICG_FDMFMGFCHCC_OFFSET UNITYSDK_OFFSET(0x19A25D10)
#define DOBJDBBHCMA_MPEJBIDBICG__CTOR_OFFSET UNITYSDK_OFFSET(0x19A25D00)

inline static constexpr unsigned int DOBJDBBHCMA_MPEJBIDBICG_TypeDefinitionIndex = 75081;

class DOBJDBBHCMA_MPEJBIDBICG : public ::System::Object
{
public:
	::System::Action_1<::LKHPCLGDBMP*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_MPEJBIDBICG__CTOR_OFFSET))(this);
	}

	::System::Void FDMFMGFCHCC(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_MPEJBIDBICG_FDMFMGFCHCC_OFFSET))(this, FNBDDGINFIM);
	}
};
