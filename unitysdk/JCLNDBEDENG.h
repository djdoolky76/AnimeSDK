#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigLanguageVideo; }
namespace MoleMole { class LanguageVideo; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JCLNDBEDENG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x19EC33D0)
#define JCLNDBEDENG_NKKAFEFHIKB_OFFSET UNITYSDK_OFFSET(0x19EC37A0)
#define JCLNDBEDENG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x19EC3690)
#define JCLNDBEDENG_PINKMJJKHKH_OFFSET UNITYSDK_OFFSET(0x19EC31D0)
#define JCLNDBEDENG__CCTOR_OFFSET UNITYSDK_OFFSET(0x19EC3130)

inline static constexpr unsigned int JCLNDBEDENG_TypeDefinitionIndex = 43579;

class JCLNDBEDENG : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LanguageVideo*>** StaticGet_IEDFGPMHLIG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LanguageVideo*>**)Il2CppClass::FromTypeDefinitionIndex(JCLNDBEDENG_TypeDefinitionIndex)->GetStaticField(0x54F40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCLNDBEDENG__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LanguageVideo*>* PINKMJJKHKH()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LanguageVideo*>*(*)())((::PBYTE)hIl2Cpp + JCLNDBEDENG_PINKMJJKHKH_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JCLNDBEDENG_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + JCLNDBEDENG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void NKKAFEFHIKB(::System::Collections::Generic::List_1<::MoleMole::ConfigLanguageVideo*>* LEKKEOHCPEG)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::ConfigLanguageVideo*>*))((::PBYTE)hIl2Cpp + JCLNDBEDENG_NKKAFEFHIKB_OFFSET))(LEKKEOHCPEG);
	}
};
