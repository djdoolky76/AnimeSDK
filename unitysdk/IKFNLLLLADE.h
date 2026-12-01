#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigStealthMonster; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IKFNLLLLADE_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x13C7A2A0)
#define IKFNLLLLADE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x13C79E10)
#define IKFNLLLLADE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13C79FD0)
#define IKFNLLLLADE_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x13C7A0C0)

inline static constexpr unsigned int IKFNLLLLADE_TypeDefinitionIndex = 89459;

class IKFNLLLLADE : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigStealthMonster** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigStealthMonster**)Il2CppClass::FromTypeDefinitionIndex(IKFNLLLLADE_TypeDefinitionIndex)->GetStaticField(0x40390);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + IKFNLLLLADE_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + IKFNLLLLADE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigStealthMonster* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigStealthMonster*(*)())((::PBYTE)hIl2Cpp + IKFNLLLLADE_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::ConfigStealthMonster* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigStealthMonster*))((::PBYTE)hIl2Cpp + IKFNLLLLADE_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}
};
