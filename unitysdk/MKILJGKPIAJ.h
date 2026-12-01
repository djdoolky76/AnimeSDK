#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLevelResultPerforms; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MKILJGKPIAJ_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x13DE49E0)
#define MKILJGKPIAJ_FHPFDGDFOAC_OFFSET UNITYSDK_OFFSET(0x13DE4A30)
#define MKILJGKPIAJ_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13DE48B0)
#define MKILJGKPIAJ_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x13DE4BF0)

inline static constexpr unsigned int MKILJGKPIAJ_TypeDefinitionIndex = 45028;

class MKILJGKPIAJ : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigLevelResultPerforms** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigLevelResultPerforms**)Il2CppClass::FromTypeDefinitionIndex(MKILJGKPIAJ_TypeDefinitionIndex)->GetStaticField(0x53430);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MKILJGKPIAJ_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void FHPFDGDFOAC(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MKILJGKPIAJ_FHPFDGDFOAC_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigLevelResultPerforms* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigLevelResultPerforms*(*)())((::PBYTE)hIl2Cpp + MKILJGKPIAJ_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MKILJGKPIAJ_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
