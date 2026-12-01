#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTurnBaseBattle; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define AHCMHPFFEOH_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14B1AD30)
#define AHCMHPFFEOH_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x14B1B040)
#define AHCMHPFFEOH_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14B1AF50)

inline static constexpr unsigned int AHCMHPFFEOH_TypeDefinitionIndex = 74127;

class AHCMHPFFEOH : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigTurnBaseBattle** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigTurnBaseBattle**)Il2CppClass::FromTypeDefinitionIndex(AHCMHPFFEOH_TypeDefinitionIndex)->GetStaticField(0x45B90);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + AHCMHPFFEOH_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + AHCMHPFFEOH_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigTurnBaseBattle* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigTurnBaseBattle*(*)())((::PBYTE)hIl2Cpp + AHCMHPFFEOH_IDKBAMGJFAL_OFFSET))();
	}
};
