#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LanguageVoiceType.h"
#include "unitysdk/System/Object.h"

class JMDAPHEOMKO;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OIPNJOPOLHA_BIJBCGHDCBN_OFFSET UNITYSDK_OFFSET(0x15E0C090)
#define OIPNJOPOLHA_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15E0B730)
#define OIPNJOPOLHA_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x15E0C8B0)
#define OIPNJOPOLHA_JKECLOENEKI_OFFSET UNITYSDK_OFFSET(0x15E0C500)
#define OIPNJOPOLHA_LBDFOCBGDFI_OFFSET UNITYSDK_OFFSET(0x15E0BB70)
#define OIPNJOPOLHA_MEDDKCBGMEB_OFFSET UNITYSDK_OFFSET(0x15E0C270)
#define OIPNJOPOLHA_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15E0B600)
#define OIPNJOPOLHA__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E0B4D0)

inline static constexpr unsigned int OIPNJOPOLHA_TypeDefinitionIndex = 95179;

class OIPNJOPOLHA : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::JMDAPHEOMKO*>** StaticGet_EIAJPPBGKNE()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::JMDAPHEOMKO*>**)Il2CppClass::FromTypeDefinitionIndex(OIPNJOPOLHA_TypeDefinitionIndex)->GetStaticField(0x515A0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::JMDAPHEOMKO*>** StaticGet_GICGGLJGJAM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::JMDAPHEOMKO*>**)Il2CppClass::FromTypeDefinitionIndex(OIPNJOPOLHA_TypeDefinitionIndex)->GetStaticField(0x515A8);
	}
	static ::MoleMole::LanguageVoiceType* StaticGet_MOCAHOHNIAO()
	{
		return (::MoleMole::LanguageVoiceType*)Il2CppClass::FromTypeDefinitionIndex(OIPNJOPOLHA_TypeDefinitionIndex)->GetStaticField(0x14080);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OIPNJOPOLHA__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + OIPNJOPOLHA_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::JMDAPHEOMKO* LBDFOCBGDFI(::System::String* EJFFLNIAHFA)
	{
		return ((::JMDAPHEOMKO*(*)(::System::String*))((::PBYTE)hIl2Cpp + OIPNJOPOLHA_LBDFOCBGDFI_OFFSET))(EJFFLNIAHFA);
	}

	static ::System::Single MEDDKCBGMEB(::System::String* OBNIEHHJDBI, ::System::Single NBEGCDAHBFN)
	{
		return ((::System::Single(*)(::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + OIPNJOPOLHA_MEDDKCBGMEB_OFFSET))(OBNIEHHJDBI, NBEGCDAHBFN);
	}

	static ::JMDAPHEOMKO* JKECLOENEKI(::System::String* OBNIEHHJDBI)
	{
		return ((::JMDAPHEOMKO*(*)(::System::String*))((::PBYTE)hIl2Cpp + OIPNJOPOLHA_JKECLOENEKI_OFFSET))(OBNIEHHJDBI);
	}

	static ::JMDAPHEOMKO* BIJBCGHDCBN(::System::String* GFHIGMFALEB)
	{
		return ((::JMDAPHEOMKO*(*)(::System::String*))((::PBYTE)hIl2Cpp + OIPNJOPOLHA_BIJBCGHDCBN_OFFSET))(GFHIGMFALEB);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI, ::System::Boolean HPJIEDFIAIK)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + OIPNJOPOLHA_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI, HPJIEDFIAIK);
	}

	static ::System::Single CHJNLPFIIMA(::System::String* EJFFLNIAHFA, ::System::Single NBEGCDAHBFN)
	{
		return ((::System::Single(*)(::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + OIPNJOPOLHA_CHJNLPFIIMA_OFFSET))(EJFFLNIAHFA, NBEGCDAHBFN);
	}
};
