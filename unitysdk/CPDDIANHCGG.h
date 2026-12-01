#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigZipLineSubSystem; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CPDDIANHCGG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x18B71010)
#define CPDDIANHCGG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x18B71230)
#define CPDDIANHCGG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x18B71410)

inline static constexpr unsigned int CPDDIANHCGG_TypeDefinitionIndex = 69685;

class CPDDIANHCGG : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigZipLineSubSystem** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigZipLineSubSystem**)Il2CppClass::FromTypeDefinitionIndex(CPDDIANHCGG_TypeDefinitionIndex)->GetStaticField(0x32D80);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CPDDIANHCGG_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigZipLineSubSystem* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigZipLineSubSystem*(*)())((::PBYTE)hIl2Cpp + CPDDIANHCGG_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + CPDDIANHCGG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
