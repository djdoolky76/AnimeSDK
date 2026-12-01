#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigGachaPerformMisc_ItemRarity.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/ConfigGachaTvResultGroupEffects.h"

namespace MoleMole::Config { class ConfigGachaPerformanceEffects; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HFJMFKANEFG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x130349A0)
#define HFJMFKANEFG_FHBHJHGONAC_OFFSET UNITYSDK_OFFSET(0x13034B70)
#define HFJMFKANEFG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13035100)
#define HFJMFKANEFG_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x13034F20)

inline static constexpr unsigned int HFJMFKANEFG_TypeDefinitionIndex = 76921;

class HFJMFKANEFG : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigGachaPerformanceEffects** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigGachaPerformanceEffects**)Il2CppClass::FromTypeDefinitionIndex(HFJMFKANEFG_TypeDefinitionIndex)->GetStaticField(0x3AA50);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + HFJMFKANEFG_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigGachaTvResultGroupEffects FHBHJHGONAC(::System::Int32 CPIFJJMGHDM, ::MoleMole::Config::ConfigGachaPerformMisc_ItemRarity JBKBHJFFICI)
	{
		return ((::MoleMole::Config::ConfigGachaTvResultGroupEffects(*)(::System::Int32, ::MoleMole::Config::ConfigGachaPerformMisc_ItemRarity))((::PBYTE)hIl2Cpp + HFJMFKANEFG_FHBHJHGONAC_OFFSET))(CPIFJJMGHDM, JBKBHJFFICI);
	}

	static ::MoleMole::Config::ConfigGachaPerformanceEffects* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigGachaPerformanceEffects*(*)())((::PBYTE)hIl2Cpp + HFJMFKANEFG_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + HFJMFKANEFG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
