#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigIndicatedLight; }
namespace MoleMole::Config { class ConfigIndicatedLights; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LKKGCJDDNBM_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x1655B490)
#define LKKGCJDDNBM_AKHMAEFPHDG_OFFSET UNITYSDK_OFFSET(0x1655B4A0)
#define LKKGCJDDNBM_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1655B830)
#define LKKGCJDDNBM_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1655B9F0)
#define LKKGCJDDNBM_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1655B2B0)

inline static constexpr unsigned int LKKGCJDDNBM_TypeDefinitionIndex = 56496;

class LKKGCJDDNBM : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigIndicatedLights** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigIndicatedLights**)Il2CppClass::FromTypeDefinitionIndex(LKKGCJDDNBM_TypeDefinitionIndex)->GetStaticField(0x34EE0);
	}

	static ::MoleMole::Config::ConfigIndicatedLights* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigIndicatedLights*(*)())((::PBYTE)hIl2Cpp + LKKGCJDDNBM_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::ConfigIndicatedLights* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigIndicatedLights*))((::PBYTE)hIl2Cpp + LKKGCJDDNBM_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::MoleMole::Config::ConfigIndicatedLight* AKHMAEFPHDG(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigIndicatedLight*(*)(::System::String*))((::PBYTE)hIl2Cpp + LKKGCJDDNBM_AKHMAEFPHDG_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LKKGCJDDNBM_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LKKGCJDDNBM_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
