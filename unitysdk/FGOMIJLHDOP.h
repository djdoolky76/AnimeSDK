#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGamepadTriggerEffect; }
namespace MoleMole::Config { class GamepadTriggerEffectEntryBase; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FGOMIJLHDOP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15737230)
#define FGOMIJLHDOP_HFJGKCOOILE_OFFSET UNITYSDK_OFFSET(0x15737440)
#define FGOMIJLHDOP_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x157377D0)
#define FGOMIJLHDOP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15737140)

inline static constexpr unsigned int FGOMIJLHDOP_TypeDefinitionIndex = 74845;

class FGOMIJLHDOP : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigGamepadTriggerEffect** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigGamepadTriggerEffect**)Il2CppClass::FromTypeDefinitionIndex(FGOMIJLHDOP_TypeDefinitionIndex)->GetStaticField(0x4D970);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FGOMIJLHDOP_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::GamepadTriggerEffectEntryBase* HFJGKCOOILE(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::GamepadTriggerEffectEntryBase*(*)(::System::String*))((::PBYTE)hIl2Cpp + FGOMIJLHDOP_HFJGKCOOILE_OFFSET))(GJAIDBBKNBF);
	}

	static ::MoleMole::Config::ConfigGamepadTriggerEffect* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigGamepadTriggerEffect*(*)())((::PBYTE)hIl2Cpp + FGOMIJLHDOP_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FGOMIJLHDOP_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
