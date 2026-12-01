#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"

class EIFGDNOEEGD;
class FNPGHDIMGDA;
class LEEHGPBJFCD;
namespace Nap::NapECS { class EcsWorld; }

#define HPJBBDBELOE_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18DDA5D0)
#define HPJBBDBELOE_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x18DDA980)
#define HPJBBDBELOE_IEAKOBPFCGL_OFFSET UNITYSDK_OFFSET(0x18DDAAC0)
#define HPJBBDBELOE_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18DDAA20)
#define HPJBBDBELOE_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x18DDA780)
#define HPJBBDBELOE__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDA910)

inline static constexpr unsigned int HPJBBDBELOE_TypeDefinitionIndex = 57361;

class HPJBBDBELOE : public ::MKBOBACNCGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJBBDBELOE__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HPJBBDBELOE_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HPJBBDBELOE_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HPJBBDBELOE_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HPJBBDBELOE_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void IEAKOBPFCGL(::EIFGDNOEEGD* KDAMAOAMDHC, ::LEEHGPBJFCD* FJPKKNPLODG, ::FNPGHDIMGDA* AGFHDBBAGAB)
	{
		return ((::System::Void(*)(::EIFGDNOEEGD*, ::LEEHGPBJFCD*, ::FNPGHDIMGDA*))((::PBYTE)hIl2Cpp + HPJBBDBELOE_IEAKOBPFCGL_OFFSET))(KDAMAOAMDHC, FJPKKNPLODG, AGFHDBBAGAB);
	}
};
