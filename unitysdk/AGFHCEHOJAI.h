#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGachaPerformance; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define AGFHCEHOJAI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x13814140)
#define AGFHCEHOJAI_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13814300)
#define AGFHCEHOJAI_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x13813F60)

inline static constexpr unsigned int AGFHCEHOJAI_TypeDefinitionIndex = 39179;

class AGFHCEHOJAI : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigGachaPerformance** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigGachaPerformance**)Il2CppClass::FromTypeDefinitionIndex(AGFHCEHOJAI_TypeDefinitionIndex)->GetStaticField(0x30AF0);
	}

	static ::MoleMole::Config::ConfigGachaPerformance* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigGachaPerformance*(*)())((::PBYTE)hIl2Cpp + AGFHCEHOJAI_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + AGFHCEHOJAI_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + AGFHCEHOJAI_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
