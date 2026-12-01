#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class PCDEINLKJOE;
namespace NPCCrowd::AI { class AttractorRuntime; }
namespace System { template <typename T> class Action_1; }

#define MJMPCGJEBDC_CFHAANGECJA_INCCGAFGGOL_OFFSET UNITYSDK_OFFSET(0x12773D50)
#define MJMPCGJEBDC_CFHAANGECJA__CTOR_OFFSET UNITYSDK_OFFSET(0x12773D40)

inline static constexpr unsigned int MJMPCGJEBDC_CFHAANGECJA_TypeDefinitionIndex = 51896;

class MJMPCGJEBDC_CFHAANGECJA : public ::System::Object
{
public:
	::NPCCrowd::AI::AttractorRuntime* KGJBKMMBPLH; // 0x10
	::System::Action_1<::PCDEINLKJOE*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_CFHAANGECJA__CTOR_OFFSET))(this);
	}

	::System::Void INCCGAFGGOL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_CFHAANGECJA_INCCGAFGGOL_OFFSET))(this, CEJDBPLDPBK);
	}
};
