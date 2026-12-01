#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_OPNAIHGCKDJ_KPIAKBEPCHJ_OFFSET UNITYSDK_OFFSET(0x1B55CA40)
#define BGMLGNCIHOA_OPNAIHGCKDJ_OMDABNJEEGI_OFFSET UNITYSDK_OFFSET(0x1B55CA30)
#define BGMLGNCIHOA_OPNAIHGCKDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1B55CA20)

inline static constexpr unsigned int BGMLGNCIHOA_OPNAIHGCKDJ_TypeDefinitionIndex = 79311;

class BGMLGNCIHOA_OPNAIHGCKDJ : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_OPNAIHGCKDJ__CTOR_OFFSET))(this);
	}

	::System::Void OMDABNJEEGI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_OPNAIHGCKDJ_OMDABNJEEGI_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KPIAKBEPCHJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_OPNAIHGCKDJ_KPIAKBEPCHJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
