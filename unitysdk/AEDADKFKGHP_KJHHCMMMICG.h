#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define AEDADKFKGHP_KJHHCMMMICG_AMACCJILCLK_OFFSET UNITYSDK_OFFSET(0x1CE6BBF0)
#define AEDADKFKGHP_KJHHCMMMICG_MLPMKBIGCMF_OFFSET UNITYSDK_OFFSET(0x1CE6BBE0)
#define AEDADKFKGHP_KJHHCMMMICG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE6BBD0)

inline static constexpr unsigned int AEDADKFKGHP_KJHHCMMMICG_TypeDefinitionIndex = 89921;

class AEDADKFKGHP_KJHHCMMMICG : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDADKFKGHP_KJHHCMMMICG__CTOR_OFFSET))(this);
	}

	::System::Void MLPMKBIGCMF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AEDADKFKGHP_KJHHCMMMICG_MLPMKBIGCMF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void AMACCJILCLK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AEDADKFKGHP_KJHHCMMMICG_AMACCJILCLK_OFFSET))(this, OOFOCBNMLHG);
	}
};
