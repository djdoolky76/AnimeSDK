#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigZipLine; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IIKMBEIGDFB_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1560F6A0)
#define IIKMBEIGDFB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1560F8C0)
#define IIKMBEIGDFB_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1560F5B0)

inline static constexpr unsigned int IIKMBEIGDFB_TypeDefinitionIndex = 84011;

class IIKMBEIGDFB : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigZipLine** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigZipLine**)Il2CppClass::FromTypeDefinitionIndex(IIKMBEIGDFB_TypeDefinitionIndex)->GetStaticField(0x3AE30);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + IIKMBEIGDFB_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigZipLine* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigZipLine*(*)())((::PBYTE)hIl2Cpp + IIKMBEIGDFB_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + IIKMBEIGDFB_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
