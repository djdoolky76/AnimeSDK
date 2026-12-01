#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUILight; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GGJGBFFOMIE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x13B8E170)
#define GGJGBFFOMIE_JEHBMJLJLDC_OFFSET UNITYSDK_OFFSET(0x13B8E390)
#define GGJGBFFOMIE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13B8E080)

inline static constexpr unsigned int GGJGBFFOMIE_TypeDefinitionIndex = 52524;

class GGJGBFFOMIE : public ::System::Object
{
public:
	static ::MoleMole::ConfigUILight** StaticGet_GGJFMIKDCKD()
	{
		return (::MoleMole::ConfigUILight**)Il2CppClass::FromTypeDefinitionIndex(GGJGBFFOMIE_TypeDefinitionIndex)->GetStaticField(0x3A8F0);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + GGJGBFFOMIE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::ConfigUILight* JEHBMJLJLDC()
	{
		return ((::MoleMole::ConfigUILight*(*)())((::PBYTE)hIl2Cpp + GGJGBFFOMIE_JEHBMJLJLDC_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + GGJGBFFOMIE_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
