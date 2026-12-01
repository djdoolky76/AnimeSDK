#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigZipLineMap; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JFBAOOAFJDN_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x19C29CA0)
#define JFBAOOAFJDN_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x19C29FB0)
#define JFBAOOAFJDN_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x19C29EC0)

inline static constexpr unsigned int JFBAOOAFJDN_TypeDefinitionIndex = 45677;

class JFBAOOAFJDN : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigZipLineMap** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigZipLineMap**)Il2CppClass::FromTypeDefinitionIndex(JFBAOOAFJDN_TypeDefinitionIndex)->GetStaticField(0x414B0);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JFBAOOAFJDN_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + JFBAOOAFJDN_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigZipLineMap* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigZipLineMap*(*)())((::PBYTE)hIl2Cpp + JFBAOOAFJDN_IDKBAMGJFAL_OFFSET))();
	}
};
