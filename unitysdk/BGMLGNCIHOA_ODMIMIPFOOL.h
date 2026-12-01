#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class DCLJJOMFFBF;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_ODMIMIPFOOL_LJFAOJAELMP_OFFSET UNITYSDK_OFFSET(0x1845C040)
#define BGMLGNCIHOA_ODMIMIPFOOL_PEILLHBFDJI_OFFSET UNITYSDK_OFFSET(0x1845C0B0)
#define BGMLGNCIHOA_ODMIMIPFOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1845C030)

inline static constexpr unsigned int BGMLGNCIHOA_ODMIMIPFOOL_TypeDefinitionIndex = 79327;

class BGMLGNCIHOA_ODMIMIPFOOL : public ::System::Object
{
public:
	::System::Action_1<::DCLJJOMFFBF*>* FEJGHKDKIIL; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_ODMIMIPFOOL__CTOR_OFFSET))(this);
	}

	::System::Void LJFAOJAELMP(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_ODMIMIPFOOL_LJFAOJAELMP_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void PEILLHBFDJI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_ODMIMIPFOOL_PEILLHBFDJI_OFFSET))(this, OOFOCBNMLHG);
	}
};
