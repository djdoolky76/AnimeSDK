#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MPDFKFGLILC;
class NCKJIGLPMOH;
namespace System { template <typename T> class Action_1; }

#define MPDFKFGLILC_FHECPPINJNG_NMOELEIOIMH_OFFSET UNITYSDK_OFFSET(0x14922EC0)
#define MPDFKFGLILC_FHECPPINJNG__CTOR_OFFSET UNITYSDK_OFFSET(0x14922EB0)

inline static constexpr unsigned int MPDFKFGLILC_FHECPPINJNG_TypeDefinitionIndex = 59265;

class MPDFKFGLILC_FHECPPINJNG : public ::System::Object
{
public:
	::NCKJIGLPMOH* GGLLCCFPOIF; // 0x10
	::System::Action_1<::NCKJIGLPMOH*>* IJAGKFKCCCF; // 0x18
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_FHECPPINJNG__CTOR_OFFSET))(this);
	}

	::System::Void NMOELEIOIMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_FHECPPINJNG_NMOELEIOIMH_OFFSET))(this);
	}
};
