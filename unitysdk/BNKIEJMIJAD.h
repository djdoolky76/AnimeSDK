#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EtherEyesObjectType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEtherEyes; }
namespace MoleMole::Config { class EtherEyesObjectTypeDefaultConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BNKIEJMIJAD_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17FF5440)
#define BNKIEJMIJAD_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x17FF4EE0)
#define BNKIEJMIJAD_KIDKHCJFCNO_OFFSET UNITYSDK_OFFSET(0x17FF50C0)
#define BNKIEJMIJAD_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17FF5350)

inline static constexpr unsigned int BNKIEJMIJAD_TypeDefinitionIndex = 89745;

class BNKIEJMIJAD : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigEtherEyes** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigEtherEyes**)Il2CppClass::FromTypeDefinitionIndex(BNKIEJMIJAD_TypeDefinitionIndex)->GetStaticField(0x39770);
	}

	static ::MoleMole::Config::ConfigEtherEyes* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigEtherEyes*(*)())((::PBYTE)hIl2Cpp + BNKIEJMIJAD_IDKBAMGJFAL_OFFSET))();
	}

	static ::MoleMole::Config::EtherEyesObjectTypeDefaultConfig* KIDKHCJFCNO(::MoleMole::Config::EtherEyesObjectType OELKNDHEBNC)
	{
		return ((::MoleMole::Config::EtherEyesObjectTypeDefaultConfig*(*)(::MoleMole::Config::EtherEyesObjectType))((::PBYTE)hIl2Cpp + BNKIEJMIJAD_KIDKHCJFCNO_OFFSET))(OELKNDHEBNC);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + BNKIEJMIJAD_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BNKIEJMIJAD_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
