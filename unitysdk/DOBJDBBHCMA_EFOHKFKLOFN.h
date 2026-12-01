#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMMNFMAFDNE;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define DOBJDBBHCMA_EFOHKFKLOFN_ADNGEAHPKJM_OFFSET UNITYSDK_OFFSET(0x161DBC50)
#define DOBJDBBHCMA_EFOHKFKLOFN__CTOR_OFFSET UNITYSDK_OFFSET(0x161DBC40)

inline static constexpr unsigned int DOBJDBBHCMA_EFOHKFKLOFN_TypeDefinitionIndex = 75083;

class DOBJDBBHCMA_EFOHKFKLOFN : public ::System::Object
{
public:
	::System::Action_1<::AMMNFMAFDNE*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_EFOHKFKLOFN__CTOR_OFFSET))(this);
	}

	::System::Void ADNGEAHPKJM(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_EFOHKFKLOFN_ADNGEAHPKJM_OFFSET))(this, FNBDDGINFIM);
	}
};
