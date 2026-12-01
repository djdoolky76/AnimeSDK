#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigZenkovSpecialAvatar; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ACIHPDDCMEH_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1CE68E70)
#define ACIHPDDCMEH_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1CE68C90)
#define ACIHPDDCMEH_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1CE69080)

inline static constexpr unsigned int ACIHPDDCMEH_TypeDefinitionIndex = 39613;

class ACIHPDDCMEH : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigZenkovSpecialAvatar** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigZenkovSpecialAvatar**)Il2CppClass::FromTypeDefinitionIndex(ACIHPDDCMEH_TypeDefinitionIndex)->GetStaticField(0x4A5E0);
	}

	static ::MoleMole::Config::ConfigZenkovSpecialAvatar* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigZenkovSpecialAvatar*(*)())((::PBYTE)hIl2Cpp + ACIHPDDCMEH_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ACIHPDDCMEH_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ACIHPDDCMEH_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
