#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIEPOMLDLMF;
namespace MoleMole::Config { class ConfigTriggerCache; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPNIBMFGMJK_AHLNBPBBPEC_OFFSET UNITYSDK_OFFSET(0x156454C0)
#define LPNIBMFGMJK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15645470)
#define LPNIBMFGMJK_JFMENDBKGJA_OFFSET UNITYSDK_OFFSET(0x156456E0)
#define LPNIBMFGMJK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15645340)

inline static constexpr unsigned int LPNIBMFGMJK_TypeDefinitionIndex = 79473;

class LPNIBMFGMJK : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::MoleMole::Config::ConfigTriggerCache*>*>** StaticGet_FPDJFFKKNJL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::MoleMole::Config::ConfigTriggerCache*>*>**)Il2CppClass::FromTypeDefinitionIndex(LPNIBMFGMJK_TypeDefinitionIndex)->GetStaticField(0x4DF20);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LPNIBMFGMJK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void AHLNBPBBPEC(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LPNIBMFGMJK_AHLNBPBBPEC_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LPNIBMFGMJK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void JFMENDBKGJA(::System::Collections::Generic::List_1<::System::String*>* BGHCOMNMCAB, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::BIEPOMLDLMF*>*>*& FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::BIEPOMLDLMF*>*>*&))((::PBYTE)hIl2Cpp + LPNIBMFGMJK_JFMENDBKGJA_OFFSET))(BGHCOMNMCAB, FEJGHKDKIIL);
	}
};
