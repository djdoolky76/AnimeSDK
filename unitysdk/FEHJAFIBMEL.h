#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIFishV2; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FEHJAFIBMEL_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1BB0D4A0)
#define FEHJAFIBMEL_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1BB0D8B0)
#define FEHJAFIBMEL_OCMBIHDBOIB_OFFSET UNITYSDK_OFFSET(0x1BB0D6D0)

inline static constexpr unsigned int FEHJAFIBMEL_TypeDefinitionIndex = 95374;

class FEHJAFIBMEL : public ::System::Object
{
public:
	static ::MoleMole::ConfigUIFishV2** StaticGet_CGOMBGEILDI()
	{
		return (::MoleMole::ConfigUIFishV2**)Il2CppClass::FromTypeDefinitionIndex(FEHJAFIBMEL_TypeDefinitionIndex)->GetStaticField(0x3A600);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FEHJAFIBMEL_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::ConfigUIFishV2* OCMBIHDBOIB()
	{
		return ((::MoleMole::ConfigUIFishV2*(*)())((::PBYTE)hIl2Cpp + FEHJAFIBMEL_OCMBIHDBOIB_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FEHJAFIBMEL_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
