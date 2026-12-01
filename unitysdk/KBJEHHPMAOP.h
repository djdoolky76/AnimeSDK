#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLinkZone; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KBJEHHPMAOP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1C983FC0)
#define KBJEHHPMAOP_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1C983CF0)
#define KBJEHHPMAOP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1C983ED0)

inline static constexpr unsigned int KBJEHHPMAOP_TypeDefinitionIndex = 47147;

class KBJEHHPMAOP : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigLinkZone** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigLinkZone**)Il2CppClass::FromTypeDefinitionIndex(KBJEHHPMAOP_TypeDefinitionIndex)->GetStaticField(0x415B0);
	}

	static ::MoleMole::Config::ConfigLinkZone* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigLinkZone*(*)())((::PBYTE)hIl2Cpp + KBJEHHPMAOP_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + KBJEHHPMAOP_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + KBJEHHPMAOP_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
