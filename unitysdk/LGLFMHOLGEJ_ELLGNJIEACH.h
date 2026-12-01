#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define LGLFMHOLGEJ_ELLGNJIEACH_KALODABNPGM_OFFSET UNITYSDK_OFFSET(0x15F08080)
#define LGLFMHOLGEJ_ELLGNJIEACH_MAJLAGPCJGC_OFFSET UNITYSDK_OFFSET(0x15F08030)
#define LGLFMHOLGEJ_ELLGNJIEACH__CTOR_OFFSET UNITYSDK_OFFSET(0x15F08020)

inline static constexpr unsigned int LGLFMHOLGEJ_ELLGNJIEACH_TypeDefinitionIndex = 71639;

class LGLFMHOLGEJ_ELLGNJIEACH : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLFMHOLGEJ_ELLGNJIEACH__CTOR_OFFSET))(this);
	}

	::System::Void MAJLAGPCJGC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LGLFMHOLGEJ_ELLGNJIEACH_MAJLAGPCJGC_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KALODABNPGM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LGLFMHOLGEJ_ELLGNJIEACH_KALODABNPGM_OFFSET))(this, OOFOCBNMLHG);
	}
};
