#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_FDEAFKKEDAA_ENDGMLBEKIK_OFFSET UNITYSDK_OFFSET(0x1833C130)
#define BGMLGNCIHOA_FDEAFKKEDAA_LABFLFKEAKJ_OFFSET UNITYSDK_OFFSET(0x1833C120)
#define BGMLGNCIHOA_FDEAFKKEDAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1833C110)

inline static constexpr unsigned int BGMLGNCIHOA_FDEAFKKEDAA_TypeDefinitionIndex = 79342;

class BGMLGNCIHOA_FDEAFKKEDAA : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_FDEAFKKEDAA__CTOR_OFFSET))(this);
	}

	::System::Void LABFLFKEAKJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_FDEAFKKEDAA_LABFLFKEAKJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void ENDGMLBEKIK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_FDEAFKKEDAA_ENDGMLBEKIK_OFFSET))(this, OOFOCBNMLHG);
	}
};
