#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/ConfigUIAvatarShowData_RuntimeMainPage3DInfo.h"

namespace MoleMole { class ConfigUIMainPageSkinShow; }
namespace MoleMole { class MainPageItemShowSetting; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JLEHFBMMKDF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x179213A0)
#define JLEHFBMMKDF_FBGNFLFELCF_OFFSET UNITYSDK_OFFSET(0x179217E0)
#define JLEHFBMMKDF_GFHJFADGNNA_OFFSET UNITYSDK_OFFSET(0x17920D30)
#define JLEHFBMMKDF_LLOEPABLJFO_OFFSET UNITYSDK_OFFSET(0x17920AB0)
#define JLEHFBMMKDF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x179212B0)

inline static constexpr unsigned int JLEHFBMMKDF_TypeDefinitionIndex = 87626;

class JLEHFBMMKDF : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::MainPageItemShowSetting*>** StaticGet_LDADDEEBIEO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::MainPageItemShowSetting*>**)Il2CppClass::FromTypeDefinitionIndex(JLEHFBMMKDF_TypeDefinitionIndex)->GetStaticField(0x46B00);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_OMENHALBOEL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(JLEHFBMMKDF_TypeDefinitionIndex)->GetStaticField(0x46B08);
	}
	static ::MoleMole::ConfigUIMainPageSkinShow** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::ConfigUIMainPageSkinShow**)Il2CppClass::FromTypeDefinitionIndex(JLEHFBMMKDF_TypeDefinitionIndex)->GetStaticField(0x46B10);
	}

	static ::System::Boolean LLOEPABLJFO(::System::Int32 HOGEAOCHEMN, ::MoleMole::MainPageItemShowSetting*& PBKOCLEGJBA)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::MainPageItemShowSetting*&))((::PBYTE)hIl2Cpp + JLEHFBMMKDF_LLOEPABLJFO_OFFSET))(HOGEAOCHEMN, PBKOCLEGJBA);
	}

	static ::System::Void GFHJFADGNNA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLEHFBMMKDF_GFHJFADGNNA_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + JLEHFBMMKDF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JLEHFBMMKDF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean FBGNFLFELCF(::System::Int32 HOGEAOCHEMN, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo&))((::PBYTE)hIl2Cpp + JLEHFBMMKDF_FBGNFLFELCF_OFFSET))(HOGEAOCHEMN, FCHGCOHPANN);
	}
};
