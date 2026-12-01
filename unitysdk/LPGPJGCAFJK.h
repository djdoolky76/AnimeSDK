#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class GamifiedPropConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LPGPJGCAFJK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15A53AD0)
#define LPGPJGCAFJK_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x15A538F0)
#define LPGPJGCAFJK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15A53CE0)

inline static constexpr unsigned int LPGPJGCAFJK_TypeDefinitionIndex = 78115;

class LPGPJGCAFJK : public ::System::Object
{
public:
	static ::MoleMole::Config::GamifiedPropConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::GamifiedPropConfig**)Il2CppClass::FromTypeDefinitionIndex(LPGPJGCAFJK_TypeDefinitionIndex)->GetStaticField(0x3B5A0);
	}

	static ::MoleMole::Config::GamifiedPropConfig* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::GamifiedPropConfig*(*)())((::PBYTE)hIl2Cpp + LPGPJGCAFJK_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LPGPJGCAFJK_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LPGPJGCAFJK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
