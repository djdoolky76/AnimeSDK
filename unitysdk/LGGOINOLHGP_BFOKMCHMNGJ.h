#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGGOILOHOCP_BACKCCCHJJI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LGGOINOLHGP_BFOKMCHMNGJ_AKEJMKBFIIH_OFFSET UNITYSDK_OFFSET(0x15993620)
#define LGGOINOLHGP_BFOKMCHMNGJ_LINAKJCKNCH_OFFSET UNITYSDK_OFFSET(0x159934E0)
#define LGGOINOLHGP_BFOKMCHMNGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x159934D0)

inline static constexpr unsigned int LGGOINOLHGP_BFOKMCHMNGJ_TypeDefinitionIndex = 60623;

class LGGOINOLHGP_BFOKMCHMNGJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* CAMPKMNJCHI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_BFOKMCHMNGJ__CTOR_OFFSET))(this);
	}

	::System::Int32 LINAKJCKNCH(::IGGOILOHOCP_BACKCCCHJJI* PCFDCCAFEGO, ::IGGOILOHOCP_BACKCCCHJJI* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::IGGOILOHOCP_BACKCCCHJJI*, ::IGGOILOHOCP_BACKCCCHJJI*))((::PBYTE)hIl2Cpp + LGGOINOLHGP_BFOKMCHMNGJ_LINAKJCKNCH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Boolean AKEJMKBFIIH(::IGGOILOHOCP_BACKCCCHJJI* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::IGGOILOHOCP_BACKCCCHJJI*))((::PBYTE)hIl2Cpp + LGGOINOLHGP_BFOKMCHMNGJ_AKEJMKBFIIH_OFFSET))(this, NLIGAOIEMNM);
	}
};
