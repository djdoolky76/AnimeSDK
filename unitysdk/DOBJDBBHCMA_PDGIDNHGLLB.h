#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EDHBPBAMJKM;
namespace System { template <typename T> class Action_1; }

#define DOBJDBBHCMA_PDGIDNHGLLB_PAPAEEONGIP_OFFSET UNITYSDK_OFFSET(0x1AC52CE0)
#define DOBJDBBHCMA_PDGIDNHGLLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC52CD0)

inline static constexpr unsigned int DOBJDBBHCMA_PDGIDNHGLLB_TypeDefinitionIndex = 75082;

class DOBJDBBHCMA_PDGIDNHGLLB : public ::System::Object
{
public:
	::System::Action_1<::EDHBPBAMJKM*>* FBOBPCBMJCP; // 0x10
	::System::Int32 HOHIJLFJBBP; // 0x18
	::System::Int32 ABMAOBEIELA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_PDGIDNHGLLB__CTOR_OFFSET))(this);
	}

	::System::Void PAPAEEONGIP(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_PDGIDNHGLLB_PAPAEEONGIP_OFFSET))(this, FNBDDGINFIM);
	}
};
