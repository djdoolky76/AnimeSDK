#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_LKIDHALCEBF_AEOOFGCMKPO_OFFSET UNITYSDK_OFFSET(0x1845BF00)
#define BGMLGNCIHOA_LKIDHALCEBF_HKNLDCOHEJH_OFFSET UNITYSDK_OFFSET(0x1845BF10)
#define BGMLGNCIHOA_LKIDHALCEBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1845BEF0)

inline static constexpr unsigned int BGMLGNCIHOA_LKIDHALCEBF_TypeDefinitionIndex = 79307;

class BGMLGNCIHOA_LKIDHALCEBF : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_LKIDHALCEBF__CTOR_OFFSET))(this);
	}

	::System::Void AEOOFGCMKPO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_LKIDHALCEBF_AEOOFGCMKPO_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void HKNLDCOHEJH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_LKIDHALCEBF_HKNLDCOHEJH_OFFSET))(this, CEJDBPLDPBK);
	}
};
