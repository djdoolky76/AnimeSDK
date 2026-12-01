#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/LanguageFontSizeConfig.h"

namespace MoleMole::Config { class ConfigUIFontSize; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HFEHHKPOOBJ_AKABDJGBJKC_OFFSET UNITYSDK_OFFSET(0x17E43950)
#define HFEHHKPOOBJ_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17E43730)
#define HFEHHKPOOBJ_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17E43640)

inline static constexpr unsigned int HFEHHKPOOBJ_TypeDefinitionIndex = 46760;

class HFEHHKPOOBJ : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigUIFontSize** StaticGet_BHGKOGOHMOA()
	{
		return (::MoleMole::Config::ConfigUIFontSize**)Il2CppClass::FromTypeDefinitionIndex(HFEHHKPOOBJ_TypeDefinitionIndex)->GetStaticField(0x48BD0);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + HFEHHKPOOBJ_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + HFEHHKPOOBJ_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean AKABDJGBJKC(::System::String* NPEBDKCKMOI, ::MoleMole::LanguageType CMBHBJAPFNE, ::MoleMole::Config::LanguageFontSizeConfig& FEJGHKDKIIL, ::System::Boolean& CEJAEHKODFO)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::LanguageType, ::MoleMole::Config::LanguageFontSizeConfig&, ::System::Boolean&))((::PBYTE)hIl2Cpp + HFEHHKPOOBJ_AKABDJGBJKC_OFFSET))(NPEBDKCKMOI, CMBHBJAPFNE, FEJGHKDKIIL, CEJAEHKODFO);
	}
};
