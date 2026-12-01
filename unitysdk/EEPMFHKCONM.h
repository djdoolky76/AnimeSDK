#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"
#include "unitysdk/EEPMFHKCONM_EPMPENEGDGB.h"

class EIFGDNOEEGD;
class MNGCBGMFBII;
class PGCBHJPNCOM;
namespace Nap::NapECS { class EcsWorld; }

#define EEPMFHKCONM_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x19F24040)
#define EEPMFHKCONM_DAKECLCFFKB_OFFSET UNITYSDK_OFFSET(0x19F246F0)
#define EEPMFHKCONM_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x19F24470)
#define EEPMFHKCONM_GMKMLILEIFO_OFFSET UNITYSDK_OFFSET(0x19F24510)
#define EEPMFHKCONM_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x19F243D0)
#define EEPMFHKCONM_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x19F241D0)
#define EEPMFHKCONM__CTOR_OFFSET UNITYSDK_OFFSET(0x19F24360)

inline static constexpr unsigned int EEPMFHKCONM_TypeDefinitionIndex = 85040;

class EEPMFHKCONM : public ::MKBOBACNCGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEPMFHKCONM__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EEPMFHKCONM_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EEPMFHKCONM_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EEPMFHKCONM_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EEPMFHKCONM_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void GMKMLILEIFO(::MNGCBGMFBII* MFAMFELOEAI, ::EIFGDNOEEGD* KDAMAOAMDHC)
	{
		return ((::System::Void(*)(::MNGCBGMFBII*, ::EIFGDNOEEGD*))((::PBYTE)hIl2Cpp + EEPMFHKCONM_GMKMLILEIFO_OFFSET))(MFAMFELOEAI, KDAMAOAMDHC);
	}

	static ::System::Boolean DAKECLCFFKB(::PGCBHJPNCOM* OKIIEEBKIGO, ::EEPMFHKCONM_EPMPENEGDGB& param_1)
	{
		return ((::System::Boolean(*)(::PGCBHJPNCOM*, ::EEPMFHKCONM_EPMPENEGDGB&))((::PBYTE)hIl2Cpp + EEPMFHKCONM_DAKECLCFFKB_OFFSET))(OKIIEEBKIGO, param_1);
	}
};
