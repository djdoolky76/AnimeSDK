#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMultiplayerUI; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EIBAMKMGMEI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17CEDB10)
#define EIBAMKMGMEI_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17CEDA20)
#define EIBAMKMGMEI_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x17CED840)

inline static constexpr unsigned int EIBAMKMGMEI_TypeDefinitionIndex = 49154;

class EIBAMKMGMEI : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigMultiplayerUI** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigMultiplayerUI**)Il2CppClass::FromTypeDefinitionIndex(EIBAMKMGMEI_TypeDefinitionIndex)->GetStaticField(0x33360);
	}

	static ::MoleMole::Config::ConfigMultiplayerUI* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigMultiplayerUI*(*)())((::PBYTE)hIl2Cpp + EIBAMKMGMEI_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + EIBAMKMGMEI_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + EIBAMKMGMEI_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
