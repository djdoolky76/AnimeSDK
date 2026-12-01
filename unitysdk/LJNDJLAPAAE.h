#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMultiplayer; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LJNDJLAPAAE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1690B660)
#define LJNDJLAPAAE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1690B570)
#define LJNDJLAPAAE_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1690B390)

inline static constexpr unsigned int LJNDJLAPAAE_TypeDefinitionIndex = 66420;

class LJNDJLAPAAE : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigMultiplayer** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigMultiplayer**)Il2CppClass::FromTypeDefinitionIndex(LJNDJLAPAAE_TypeDefinitionIndex)->GetStaticField(0x4B630);
	}

	static ::MoleMole::Config::ConfigMultiplayer* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigMultiplayer*(*)())((::PBYTE)hIl2Cpp + LJNDJLAPAAE_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LJNDJLAPAAE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LJNDJLAPAAE_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
