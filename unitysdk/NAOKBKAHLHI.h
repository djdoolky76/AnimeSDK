#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/ConfigUIAvatarShowData_RuntimeMainPage3DInfo.h"

namespace MoleMole { class ConfigUIMainPageShow; }
namespace MoleMole { class MainPageItemShowSetting; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NAOKBKAHLHI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x193C0800)
#define NAOKBKAHLHI_FBGNFLFELCF_OFFSET UNITYSDK_OFFSET(0x193C0C40)
#define NAOKBKAHLHI_GFHJFADGNNA_OFFSET UNITYSDK_OFFSET(0x193C0180)
#define NAOKBKAHLHI_LLOEPABLJFO_OFFSET UNITYSDK_OFFSET(0x193C0EC0)
#define NAOKBKAHLHI_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x193C0710)

inline static constexpr unsigned int NAOKBKAHLHI_TypeDefinitionIndex = 48018;

class NAOKBKAHLHI : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::MainPageItemShowSetting*>*>** StaticGet_LDADDEEBIEO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::MainPageItemShowSetting*>*>**)Il2CppClass::FromTypeDefinitionIndex(NAOKBKAHLHI_TypeDefinitionIndex)->GetStaticField(0x37E00);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_OMENHALBOEL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NAOKBKAHLHI_TypeDefinitionIndex)->GetStaticField(0x37E08);
	}
	static ::MoleMole::ConfigUIMainPageShow** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::ConfigUIMainPageShow**)Il2CppClass::FromTypeDefinitionIndex(NAOKBKAHLHI_TypeDefinitionIndex)->GetStaticField(0x37E10);
	}

	static ::System::Void GFHJFADGNNA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAOKBKAHLHI_GFHJFADGNNA_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + NAOKBKAHLHI_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Boolean FBGNFLFELCF(::System::Int32 HOGEAOCHEMN, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo&))((::PBYTE)hIl2Cpp + NAOKBKAHLHI_FBGNFLFELCF_OFFSET))(HOGEAOCHEMN, FCHGCOHPANN);
	}

	static ::System::Boolean LLOEPABLJFO(::System::Int32 HOGEAOCHEMN, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::MainPageItemShowSetting*>*& KJNPIOMONCA)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::MainPageItemShowSetting*>*&))((::PBYTE)hIl2Cpp + NAOKBKAHLHI_LLOEPABLJFO_OFFSET))(HOGEAOCHEMN, KJNPIOMONCA);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NAOKBKAHLHI_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
