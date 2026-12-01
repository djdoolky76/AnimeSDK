#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CharacterSize.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGhostEffect; }
namespace MoleMole::Config { class ConfigGhostEffects; }
namespace MoleMole::Config { class ConfigGhostMove; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LFPCCNKGLFK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15A03AF0)
#define LFPCCNKGLFK_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x15A03E10)
#define LFPCCNKGLFK_KENANJHHALK_OFFSET UNITYSDK_OFFSET(0x15A04260)
#define LFPCCNKGLFK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15A03D20)
#define LFPCCNKGLFK_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x15A04080)

inline static constexpr unsigned int LFPCCNKGLFK_TypeDefinitionIndex = 91706;

class LFPCCNKGLFK : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigGhostEffects** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigGhostEffects**)Il2CppClass::FromTypeDefinitionIndex(LFPCCNKGLFK_TypeDefinitionIndex)->GetStaticField(0x34D60);
	}
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::CharacterSize, ::MoleMole::Config::ConfigGhostMove*>** StaticGet_ILJLOFEMBJM()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::Config::CharacterSize, ::MoleMole::Config::ConfigGhostMove*>**)Il2CppClass::FromTypeDefinitionIndex(LFPCCNKGLFK_TypeDefinitionIndex)->GetStaticField(0x34D68);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigGhostEffect*>** StaticGet_ODEPILLHHNM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigGhostEffect*>**)Il2CppClass::FromTypeDefinitionIndex(LFPCCNKGLFK_TypeDefinitionIndex)->GetStaticField(0x34D70);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LFPCCNKGLFK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LFPCCNKGLFK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigGhostEffect* IDKBAMGJFAL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigGhostEffect*(*)(::System::String*))((::PBYTE)hIl2Cpp + LFPCCNKGLFK_IDKBAMGJFAL_OFFSET))(GJAIDBBKNBF);
	}

	static ::MoleMole::Config::ConfigGhostEffects* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigGhostEffects*(*)())((::PBYTE)hIl2Cpp + LFPCCNKGLFK_OLCNOHFOOAE_OFFSET))();
	}

	static ::MoleMole::Config::ConfigGhostMove* KENANJHHALK(::MoleMole::Config::CharacterSize FPKAHLPGPBG)
	{
		return ((::MoleMole::Config::ConfigGhostMove*(*)(::MoleMole::Config::CharacterSize))((::PBYTE)hIl2Cpp + LFPCCNKGLFK_KENANJHHALK_OFFSET))(FPKAHLPGPBG);
	}
};
