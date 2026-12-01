#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"

class FELDDGKOCEM;
class GOJAHBHOGFN;
namespace Nap::NapECS { class EcsWorld; }

#define OELENMPKEIA_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18A7EBC0)
#define OELENMPKEIA_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x18A7F6D0)
#define OELENMPKEIA_EJCDNHMBKIE_OFFSET UNITYSDK_OFFSET(0x18A7F010)
#define OELENMPKEIA_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18A7EF70)
#define OELENMPKEIA_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x18A7ED50)
#define OELENMPKEIA__CTOR_OFFSET UNITYSDK_OFFSET(0x18A7EF00)

inline static constexpr unsigned int OELENMPKEIA_TypeDefinitionIndex = 81086;

class OELENMPKEIA : public ::MKBOBACNCGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OELENMPKEIA__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OELENMPKEIA_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OELENMPKEIA_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OELENMPKEIA_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void EJCDNHMBKIE(::GOJAHBHOGFN* MDGNKOIMIDJ, ::FELDDGKOCEM* CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::GOJAHBHOGFN*, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + OELENMPKEIA_EJCDNHMBKIE_OFFSET))(MDGNKOIMIDJ, CBDMOGKMJNH);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OELENMPKEIA_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}
};
