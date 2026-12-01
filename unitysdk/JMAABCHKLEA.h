#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class LevelGlobalAIScriptConfig; }
namespace System { class Action; }

#define JMAABCHKLEA_BEIHAJBJBFL_OFFSET UNITYSDK_OFFSET(0x18F1A1A0)
#define JMAABCHKLEA_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x18F19F00)
#define JMAABCHKLEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F19EF0)

inline static constexpr unsigned int JMAABCHKLEA_TypeDefinitionIndex = 87483;

class JMAABCHKLEA : public ::System::Object
{
public:
	static ::MoleMole::Config::LevelGlobalAIScriptConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::LevelGlobalAIScriptConfig**)Il2CppClass::FromTypeDefinitionIndex(JMAABCHKLEA_TypeDefinitionIndex)->GetStaticField(0x4B9E0);
	}
	static ::System::Boolean* StaticGet_KLJJKPCDJJH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JMAABCHKLEA_TypeDefinitionIndex)->GetStaticField(0x12760);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMAABCHKLEA__CCTOR_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JMAABCHKLEA_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void BEIHAJBJBFL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMAABCHKLEA_BEIHAJBJBFL_OFFSET))();
	}
};
