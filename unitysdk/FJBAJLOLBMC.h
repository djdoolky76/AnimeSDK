#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigDamageStaggerLevel; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FJBAJLOLBMC_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15CDC230)
#define FJBAJLOLBMC_LFNMILPBGFO_OFFSET UNITYSDK_OFFSET(0x15CDC440)
#define FJBAJLOLBMC_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15CDC140)

inline static constexpr unsigned int FJBAJLOLBMC_TypeDefinitionIndex = 61690;

class FJBAJLOLBMC : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigDamageStaggerLevel** StaticGet_KMPAECIPJGP()
	{
		return (::MoleMole::Config::ConfigDamageStaggerLevel**)Il2CppClass::FromTypeDefinitionIndex(FJBAJLOLBMC_TypeDefinitionIndex)->GetStaticField(0x40F00);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FJBAJLOLBMC_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FJBAJLOLBMC_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean LFNMILPBGFO(::MoleMole::Config::AnimatorHitEffect DIJPMMNFIIN, ::System::Int32 OKHBOFDLADJ, ::System::Int32& EMFMEFHNNND)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::AnimatorHitEffect, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FJBAJLOLBMC_LFNMILPBGFO_OFFSET))(DIJPMMNFIIN, OKHBOFDLADJ, EMFMEFHNNND);
	}
};
