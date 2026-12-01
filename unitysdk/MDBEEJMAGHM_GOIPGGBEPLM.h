#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIEALELKABP.h"

class MDBEEJMAGHM_OABFNPFANBC;
namespace MoleMole::Config { class ConfigHollowCameraStretchV2; }

#define MDBEEJMAGHM_GOIPGGBEPLM_BPFKKBHNCPG_OFFSET UNITYSDK_OFFSET(0x15649790)
#define MDBEEJMAGHM_GOIPGGBEPLM__CTOR_OFFSET UNITYSDK_OFFSET(0x15649780)

inline static constexpr unsigned int MDBEEJMAGHM_GOIPGGBEPLM_TypeDefinitionIndex = 41511;

class MDBEEJMAGHM_GOIPGGBEPLM : public ::System::Object
{
public:
	::MoleMole::Config::ConfigHollowCameraStretchV2* GBCJHLOKNFN; // 0x10
	::MDBEEJMAGHM_OABFNPFANBC* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_GOIPGGBEPLM__CTOR_OFFSET))(this);
	}

	::System::Void BPFKKBHNCPG(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_GOIPGGBEPLM_BPFKKBHNCPG_OFFSET))(this, OIHIBNMFEMG);
	}
};
