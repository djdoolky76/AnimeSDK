#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHack; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OJONOHIFLDN_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14A13A50)
#define OJONOHIFLDN_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x14A13C60)
#define OJONOHIFLDN_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14A13960)

inline static constexpr unsigned int OJONOHIFLDN_TypeDefinitionIndex = 78559;

class OJONOHIFLDN : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigHack** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigHack**)Il2CppClass::FromTypeDefinitionIndex(OJONOHIFLDN_TypeDefinitionIndex)->GetStaticField(0x3CBA0);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + OJONOHIFLDN_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + OJONOHIFLDN_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigHack* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigHack*(*)())((::PBYTE)hIl2Cpp + OJONOHIFLDN_IDKBAMGJFAL_OFFSET))();
	}
};
