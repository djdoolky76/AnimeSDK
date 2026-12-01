#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"

class BJHBEKEKCPJ;
namespace Nap::NapECS { class EcsWorld; }

#define PDFNAEHPLBI_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1B8B06E0)
#define PDFNAEHPLBI_FGPLMPFGFCP_OFFSET UNITYSDK_OFFSET(0x1B8B0980)
#define PDFNAEHPLBI_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1B8B08E0)
#define PDFNAEHPLBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8B0870)

inline static constexpr unsigned int PDFNAEHPLBI_TypeDefinitionIndex = 40350;

class PDFNAEHPLBI : public ::MKBOBACNCGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDFNAEHPLBI__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PDFNAEHPLBI_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PDFNAEHPLBI_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Boolean FGPLMPFGFCP(::BJHBEKEKCPJ* KKCBNBDHPGE, ::BJHBEKEKCPJ* EAMFHNIIELN)
	{
		return ((::System::Boolean(*)(::BJHBEKEKCPJ*, ::BJHBEKEKCPJ*))((::PBYTE)hIl2Cpp + PDFNAEHPLBI_FGPLMPFGFCP_OFFSET))(KKCBNBDHPGE, EAMFHNIIELN);
	}
};
