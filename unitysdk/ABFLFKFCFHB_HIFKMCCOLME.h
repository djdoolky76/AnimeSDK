#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MKPHIPEPDGA;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_HIFKMCCOLME_DPHAMIJINDO_OFFSET UNITYSDK_OFFSET(0x1CE62730)
#define ABFLFKFCFHB_HIFKMCCOLME_NHLPBNCMFEG_OFFSET UNITYSDK_OFFSET(0x1CE626C0)
#define ABFLFKFCFHB_HIFKMCCOLME__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE626B0)

inline static constexpr unsigned int ABFLFKFCFHB_HIFKMCCOLME_TypeDefinitionIndex = 79065;

class ABFLFKFCFHB_HIFKMCCOLME : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::MKPHIPEPDGA*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_HIFKMCCOLME__CTOR_OFFSET))(this);
	}

	::System::Void NHLPBNCMFEG(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_HIFKMCCOLME_NHLPBNCMFEG_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void DPHAMIJINDO(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_HIFKMCCOLME_DPHAMIJINDO_OFFSET))(this, FNBDDGINFIM);
	}
};
