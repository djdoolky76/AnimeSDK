#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class ODOCOHDEKDM;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define KMLMCOLBCLP_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1594B680)
#define KMLMCOLBCLP_EDBKHPGMCBE_OFFSET UNITYSDK_OFFSET(0x1594BC60)
#define KMLMCOLBCLP_HIMAHIDDLLK_OFFSET UNITYSDK_OFFSET(0x1594E1F0)
#define KMLMCOLBCLP_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1594F3F0)
#define KMLMCOLBCLP_JBOEJICHIFP_OFFSET UNITYSDK_OFFSET(0x1594CF60)
#define KMLMCOLBCLP_LGFFEFONHCM_OFFSET UNITYSDK_OFFSET(0x1594D080)
#define KMLMCOLBCLP_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1594F360)
#define KMLMCOLBCLP_NOCBDLNEFMC_OFFSET UNITYSDK_OFFSET(0x1594B9D0)
#define KMLMCOLBCLP_OKCJMPMHJBG_OFFSET UNITYSDK_OFFSET(0x1594CDD0)
#define KMLMCOLBCLP_UPDATE_OFFSET UNITYSDK_OFFSET(0x1594B810)
#define KMLMCOLBCLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1594B980)

inline static constexpr unsigned int KMLMCOLBCLP_TypeDefinitionIndex = 45871;

class KMLMCOLBCLP : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMLMCOLBCLP__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + KMLMCOLBCLP_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMLMCOLBCLP_UPDATE_OFFSET))(this);
	}

	static ::System::Boolean NOCBDLNEFMC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KMLMCOLBCLP_NOCBDLNEFMC_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void EDBKHPGMCBE(::System::Single JIFKLPMPILA, ::ODOCOHDEKDM* KFBPOGANABI)
	{
		return ((::System::Void(*)(::System::Single, ::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + KMLMCOLBCLP_EDBKHPGMCBE_OFFSET))(JIFKLPMPILA, KFBPOGANABI);
	}

	static ::System::Void OKCJMPMHJBG(::ODOCOHDEKDM* KFBPOGANABI)
	{
		return ((::System::Void(*)(::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + KMLMCOLBCLP_OKCJMPMHJBG_OFFSET))(KFBPOGANABI);
	}

	static ::System::Void LGFFEFONHCM(::System::Single JIFKLPMPILA, ::ODOCOHDEKDM* KFBPOGANABI)
	{
		return ((::System::Void(*)(::System::Single, ::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + KMLMCOLBCLP_LGFFEFONHCM_OFFSET))(JIFKLPMPILA, KFBPOGANABI);
	}

	static ::System::Void JBOEJICHIFP(::System::Single JIFKLPMPILA, ::ODOCOHDEKDM* KFBPOGANABI)
	{
		return ((::System::Void(*)(::System::Single, ::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + KMLMCOLBCLP_JBOEJICHIFP_OFFSET))(JIFKLPMPILA, KFBPOGANABI);
	}

	static ::System::Void HIMAHIDDLLK(::System::Single JIFKLPMPILA, ::ODOCOHDEKDM* KFBPOGANABI)
	{
		return ((::System::Void(*)(::System::Single, ::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + KMLMCOLBCLP_HIMAHIDDLLK_OFFSET))(JIFKLPMPILA, KFBPOGANABI);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMLMCOLBCLP_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + KMLMCOLBCLP_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
