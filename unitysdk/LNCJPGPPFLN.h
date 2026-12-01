#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAutoBattleAccessoryEffect; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LNCJPGPPFLN_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15A35C70)
#define LNCJPGPPFLN_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15A35B80)
#define LNCJPGPPFLN_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x15A35E80)
#define LNCJPGPPFLN__CTOR_OFFSET UNITYSDK_OFFSET(0x15A35B70)

inline static constexpr unsigned int LNCJPGPPFLN_TypeDefinitionIndex = 71087;

class LNCJPGPPFLN : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigAutoBattleAccessoryEffect** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigAutoBattleAccessoryEffect**)Il2CppClass::FromTypeDefinitionIndex(LNCJPGPPFLN_TypeDefinitionIndex)->GetStaticField(0x3B3A0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCJPGPPFLN__CTOR_OFFSET))(this);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LNCJPGPPFLN_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigAutoBattleAccessoryEffect* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigAutoBattleAccessoryEffect*(*)())((::PBYTE)hIl2Cpp + LNCJPGPPFLN_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LNCJPGPPFLN_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
