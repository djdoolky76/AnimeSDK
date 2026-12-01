#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define LGLFMHOLGEJ_ECFPBMEHPBO_KALODABNPGM_OFFSET UNITYSDK_OFFSET(0x15A05470)
#define LGLFMHOLGEJ_ECFPBMEHPBO_MAJLAGPCJGC_OFFSET UNITYSDK_OFFSET(0x15A05420)
#define LGLFMHOLGEJ_ECFPBMEHPBO__CTOR_OFFSET UNITYSDK_OFFSET(0x15A05410)

inline static constexpr unsigned int LGLFMHOLGEJ_ECFPBMEHPBO_TypeDefinitionIndex = 71640;

class LGLFMHOLGEJ_ECFPBMEHPBO : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLFMHOLGEJ_ECFPBMEHPBO__CTOR_OFFSET))(this);
	}

	::System::Void MAJLAGPCJGC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LGLFMHOLGEJ_ECFPBMEHPBO_MAJLAGPCJGC_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KALODABNPGM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LGLFMHOLGEJ_ECFPBMEHPBO_KALODABNPGM_OFFSET))(this, OOFOCBNMLHG);
	}
};
