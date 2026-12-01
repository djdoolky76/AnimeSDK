#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIEALELKABP.h"

class MDBEEJMAGHM;
namespace System { class Action; }

#define MDBEEJMAGHM_OABFNPFANBC_DILMDINDBJG_OFFSET UNITYSDK_OFFSET(0x15649930)
#define MDBEEJMAGHM_OABFNPFANBC_GADGLFOPCNO_OFFSET UNITYSDK_OFFSET(0x156498B0)
#define MDBEEJMAGHM_OABFNPFANBC_JDAKCKIDFPE_OFFSET UNITYSDK_OFFSET(0x156498F0)
#define MDBEEJMAGHM_OABFNPFANBC__CTOR_OFFSET UNITYSDK_OFFSET(0x156498A0)

inline static constexpr unsigned int MDBEEJMAGHM_OABFNPFANBC_TypeDefinitionIndex = 41505;

class MDBEEJMAGHM_OABFNPFANBC : public ::System::Object
{
public:
	::System::Action* JGGLDJBCGCL; // 0x10
	::System::Action* OCFDHLKJMDD; // 0x18
	::MDBEEJMAGHM* FNBOEMNMCMG; // 0x20
	::System::Boolean GMAEOHBPBPO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_OABFNPFANBC__CTOR_OFFSET))(this);
	}

	::System::Void GADGLFOPCNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_OABFNPFANBC_GADGLFOPCNO_OFFSET))(this);
	}

	::System::Void JDAKCKIDFPE(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_OABFNPFANBC_JDAKCKIDFPE_OFFSET))(this, OIHIBNMFEMG);
	}

	::System::Void DILMDINDBJG(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_OABFNPFANBC_DILMDINDBJG_OFFSET))(this, OIHIBNMFEMG);
	}
};
