#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUICamera; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ACHLFPCKFOO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1CE687C0)
#define ACHLFPCKFOO_LOMOLCKGGMC_OFFSET UNITYSDK_OFFSET(0x1CE689E0)
#define ACHLFPCKFOO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1CE686D0)

inline static constexpr unsigned int ACHLFPCKFOO_TypeDefinitionIndex = 73095;

class ACHLFPCKFOO : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigUICamera** StaticGet_KGBNELMJCJC()
	{
		return (::MoleMole::Config::ConfigUICamera**)Il2CppClass::FromTypeDefinitionIndex(ACHLFPCKFOO_TypeDefinitionIndex)->GetStaticField(0x45B00);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ACHLFPCKFOO_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ACHLFPCKFOO_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigUICamera* LOMOLCKGGMC()
	{
		return ((::MoleMole::Config::ConfigUICamera*(*)())((::PBYTE)hIl2Cpp + ACHLFPCKFOO_LOMOLCKGGMC_OFFSET))();
	}
};
