#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/ConfigUIAvatarShowData_RuntimeMainPage3DInfo.h"

namespace MoleMole { class ConfigUIMainPageBuddiesShow; }
namespace MoleMole { class MainPageItemShowSetting; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DGDLJLINKOP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17C0A190)
#define DGDLJLINKOP_FBGNFLFELCF_OFFSET UNITYSDK_OFFSET(0x17C09F10)
#define DGDLJLINKOP_GFHJFADGNNA_OFFSET UNITYSDK_OFFSET(0x17C0A5D0)
#define DGDLJLINKOP_LLOEPABLJFO_OFFSET UNITYSDK_OFFSET(0x17C0AC60)
#define DGDLJLINKOP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17C0AB60)

inline static constexpr unsigned int DGDLJLINKOP_TypeDefinitionIndex = 78917;

class DGDLJLINKOP : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_OMENHALBOEL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DGDLJLINKOP_TypeDefinitionIndex)->GetStaticField(0x39D40);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::MainPageItemShowSetting*>*>** StaticGet_LDADDEEBIEO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::MainPageItemShowSetting*>*>**)Il2CppClass::FromTypeDefinitionIndex(DGDLJLINKOP_TypeDefinitionIndex)->GetStaticField(0x39D48);
	}
	static ::MoleMole::ConfigUIMainPageBuddiesShow** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::ConfigUIMainPageBuddiesShow**)Il2CppClass::FromTypeDefinitionIndex(DGDLJLINKOP_TypeDefinitionIndex)->GetStaticField(0x39D50);
	}

	static ::System::Boolean FBGNFLFELCF(::System::Int32 HOGEAOCHEMN, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo&))((::PBYTE)hIl2Cpp + DGDLJLINKOP_FBGNFLFELCF_OFFSET))(HOGEAOCHEMN, FCHGCOHPANN);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DGDLJLINKOP_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DGDLJLINKOP_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void GFHJFADGNNA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGDLJLINKOP_GFHJFADGNNA_OFFSET))();
	}

	static ::System::Boolean LLOEPABLJFO(::System::Int32 HOGEAOCHEMN, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::MainPageItemShowSetting*>*& KJNPIOMONCA)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::MainPageItemShowSetting*>*&))((::PBYTE)hIl2Cpp + DGDLJLINKOP_LLOEPABLJFO_OFFSET))(HOGEAOCHEMN, KJNPIOMONCA);
	}
};
