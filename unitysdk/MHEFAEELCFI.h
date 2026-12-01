#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BuffAttackPropertType.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityAttackProperty; }
namespace MoleMole::Config { class ConfigEntityUnderlyingAnimEvents; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MHEFAEELCFI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x122FF6F0)
#define MHEFAEELCFI_CJLLNGACGMI_OFFSET UNITYSDK_OFFSET(0x123002F0)
#define MHEFAEELCFI_GDIPIGFEHND_1_OFFSET UNITYSDK_OFFSET(0x122FFDD0)
#define MHEFAEELCFI_GDIPIGFEHND_OFFSET UNITYSDK_OFFSET(0x122FF8B0)
#define MHEFAEELCFI_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x122FFCE0)
#define MHEFAEELCFI_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x122FF510)

inline static constexpr unsigned int MHEFAEELCFI_TypeDefinitionIndex = 61633;

class MHEFAEELCFI : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigEntityUnderlyingAnimEvents** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigEntityUnderlyingAnimEvents**)Il2CppClass::FromTypeDefinitionIndex(MHEFAEELCFI_TypeDefinitionIndex)->GetStaticField(0x49240);
	}

	static ::MoleMole::Config::ConfigEntityUnderlyingAnimEvents* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigEntityUnderlyingAnimEvents*(*)())((::PBYTE)hIl2Cpp + MHEFAEELCFI_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MHEFAEELCFI_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigEntityAttackProperty* GDIPIGFEHND(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigEntityAttackProperty*(*)(::System::String*))((::PBYTE)hIl2Cpp + MHEFAEELCFI_GDIPIGFEHND_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MHEFAEELCFI_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigEntityAttackProperty* GDIPIGFEHND_1(::MoleMole::Config::BuffGroupName MFEIHGGBHPD, ::MoleMole::Config::BuffAttackPropertType LJBGJNJHCOG, ::System::Int32 BDKNBDODKLL)
	{
		return ((::MoleMole::Config::ConfigEntityAttackProperty*(*)(::MoleMole::Config::BuffGroupName, ::MoleMole::Config::BuffAttackPropertType, ::System::Int32))((::PBYTE)hIl2Cpp + MHEFAEELCFI_GDIPIGFEHND_1_OFFSET))(MFEIHGGBHPD, LJBGJNJHCOG, BDKNBDODKLL);
	}

	static ::MoleMole::Config::ConfigEntityAttackProperty* CJLLNGACGMI(::MoleMole::Config::BuffGroupName MFEIHGGBHPD, ::MoleMole::Config::BuffAttackPropertType LJBGJNJHCOG, ::System::Int32 BDKNBDODKLL)
	{
		return ((::MoleMole::Config::ConfigEntityAttackProperty*(*)(::MoleMole::Config::BuffGroupName, ::MoleMole::Config::BuffAttackPropertType, ::System::Int32))((::PBYTE)hIl2Cpp + MHEFAEELCFI_CJLLNGACGMI_OFFSET))(MFEIHGGBHPD, LJBGJNJHCOG, BDKNBDODKLL);
	}
};
