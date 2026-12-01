#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DILMBGFHJBH_LDLGPNGCEDE;
class LGGOINOLHGP;
class OMAEGAOCBAK;
namespace System { template <typename T> class Predicate_1; }

#define LGGOINOLHGP_GCMMJHOADKI_APIHPNNCNPL_OFFSET UNITYSDK_OFFSET(0x12E3F600)
#define LGGOINOLHGP_GCMMJHOADKI_CALPMDDKDFA_OFFSET UNITYSDK_OFFSET(0x12E3F540)
#define LGGOINOLHGP_GCMMJHOADKI_KECPELLLLGO_OFFSET UNITYSDK_OFFSET(0x12E3F510)
#define LGGOINOLHGP_GCMMJHOADKI__CTOR_OFFSET UNITYSDK_OFFSET(0x12E3F500)

inline static constexpr unsigned int LGGOINOLHGP_GCMMJHOADKI_TypeDefinitionIndex = 60631;

class LGGOINOLHGP_GCMMJHOADKI : public ::System::Object
{
public:
	::LGGOINOLHGP* FNBOEMNMCMG; // 0x10
	::System::Predicate_1<::System::Object*>* CCGLIINOLOE; // 0x18
	::OMAEGAOCBAK* GBHIOJNDKEM; // 0x20
	::System::Int32 MCOEFKADNAC; // 0x28
	::System::Int32 CHECOHPJJCI; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_GCMMJHOADKI__CTOR_OFFSET))(this);
	}

	::System::Boolean KECPELLLLGO(::OMAEGAOCBAK* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + LGGOINOLHGP_GCMMJHOADKI_KECPELLLLGO_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Boolean CALPMDDKDFA(::DILMBGFHJBH_LDLGPNGCEDE* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::DILMBGFHJBH_LDLGPNGCEDE*))((::PBYTE)hIl2Cpp + LGGOINOLHGP_GCMMJHOADKI_CALPMDDKDFA_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void APIHPNNCNPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_GCMMJHOADKI_APIHPNNCNPL_OFFSET))(this);
	}
};
