#pragma once
#include "unitysdk/unitysdk.h"

class NLCGKCDFFGK;
namespace System { class String; }

#define PEPJNDILFPK_AKKNJDOKCMB_OFFSET UNITYSDK_OFFSET(0x116EB170)
#define PEPJNDILFPK_ALBCABCHADA_OFFSET UNITYSDK_OFFSET(0x116EB230)
#define PEPJNDILFPK_BMPHKPAHIJL_OFFSET UNITYSDK_OFFSET(0x116EB150)
#define PEPJNDILFPK_EKCMDLBIKPJ_OFFSET UNITYSDK_OFFSET(0x116EB160)
#define PEPJNDILFPK_JFLPNIHMHJC_OFFSET UNITYSDK_OFFSET(0x116EB250)
#define PEPJNDILFPK_LJFAILKCAAL_OFFSET UNITYSDK_OFFSET(0x116EB240)
#define PEPJNDILFPK__CTOR_OFFSET UNITYSDK_OFFSET(0x116EB1B0)

inline static constexpr unsigned int PEPJNDILFPK_TypeDefinitionIndex = 44600;

class PEPJNDILFPK
{
public:
	::System::String* _CDKMBKJEAFB_k__BackingField; // 0x18
	::NLCGKCDFFGK* _LHAGCNLEDBE_k__BackingField; // 0x20

	::System::Void _ctor(::NLCGKCDFFGK* JCACBMCIHFB)
	{
		return ((::System::Void(*)(::PVOID, ::NLCGKCDFFGK*))((::PBYTE)hIl2Cpp + PEPJNDILFPK__CTOR_OFFSET))(this, JCACBMCIHFB);
	}

	::System::String* BMPHKPAHIJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPJNDILFPK_BMPHKPAHIJL_OFFSET))(this);
	}

	::System::Boolean EKCMDLBIKPJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPJNDILFPK_EKCMDLBIKPJ_OFFSET))(this);
	}

	::System::Boolean AKKNJDOKCMB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPJNDILFPK_AKKNJDOKCMB_OFFSET))(this);
	}

	::System::Void ALBCABCHADA(::NLCGKCDFFGK* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NLCGKCDFFGK*))((::PBYTE)hIl2Cpp + PEPJNDILFPK_ALBCABCHADA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LJFAILKCAAL(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PEPJNDILFPK_LJFAILKCAAL_OFFSET))(this, HNKPIJBBEMN);
	}

	::NLCGKCDFFGK* JFLPNIHMHJC()
	{
		return ((::NLCGKCDFFGK*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPJNDILFPK_JFLPNIHMHJC_OFFSET))(this);
	}
};
