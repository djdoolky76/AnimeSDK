#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIFish; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EGDBKCCFMBB_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1AC76310)
#define EGDBKCCFMBB_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1AC768A0)
#define EGDBKCCFMBB_OCMBIHDBOIB_OFFSET UNITYSDK_OFFSET(0x1AC76540)

inline static constexpr unsigned int EGDBKCCFMBB_TypeDefinitionIndex = 42587;

class EGDBKCCFMBB : public ::System::Object
{
public:
	static ::MoleMole::ConfigUIFish** StaticGet_CGOMBGEILDI()
	{
		return (::MoleMole::ConfigUIFish**)Il2CppClass::FromTypeDefinitionIndex(EGDBKCCFMBB_TypeDefinitionIndex)->GetStaticField(0x40C90);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + EGDBKCCFMBB_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::ConfigUIFish* OCMBIHDBOIB()
	{
		return ((::MoleMole::ConfigUIFish*(*)())((::PBYTE)hIl2Cpp + EGDBKCCFMBB_OCMBIHDBOIB_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + EGDBKCCFMBB_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
