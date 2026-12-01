#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigVentCrawl; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CNNEHPGOEMD_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15E999A0)
#define CNNEHPGOEMD_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x15E997C0)
#define CNNEHPGOEMD_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15E99BC0)

inline static constexpr unsigned int CNNEHPGOEMD_TypeDefinitionIndex = 51170;

class CNNEHPGOEMD : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigVentCrawl** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigVentCrawl**)Il2CppClass::FromTypeDefinitionIndex(CNNEHPGOEMD_TypeDefinitionIndex)->GetStaticField(0x53D70);
	}

	static ::MoleMole::Config::ConfigVentCrawl* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigVentCrawl*(*)())((::PBYTE)hIl2Cpp + CNNEHPGOEMD_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CNNEHPGOEMD_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + CNNEHPGOEMD_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
