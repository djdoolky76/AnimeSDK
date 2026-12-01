#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ShaderCustomType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigShaderCustomBase; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KAEEGLFHKKJ_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14AAD2C0)
#define KAEEGLFHKKJ_EOJIBMBCLFC_OFFSET UNITYSDK_OFFSET(0x14AADC90)
#define KAEEGLFHKKJ_FBHAGGCAFKP_OFFSET UNITYSDK_OFFSET(0x14AAD8F0)
#define KAEEGLFHKKJ_HAKELBKBHJD_OFFSET UNITYSDK_OFFSET(0x14AAD620)
#define KAEEGLFHKKJ_JENODJJMPBA_OFFSET UNITYSDK_OFFSET(0x14AADF50)
#define KAEEGLFHKKJ_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14AAD1B0)
#define KAEEGLFHKKJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AAD110)

inline static constexpr unsigned int KAEEGLFHKKJ_TypeDefinitionIndex = 70055;

class KAEEGLFHKKJ : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ShaderCustomType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*>** StaticGet_OPOHGNLEAEC()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ShaderCustomType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*>**)Il2CppClass::FromTypeDefinitionIndex(KAEEGLFHKKJ_TypeDefinitionIndex)->GetStaticField(0x4DDA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAEEGLFHKKJ__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + KAEEGLFHKKJ_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>* HAKELBKBHJD(::MoleMole::Config::ShaderCustomType NAIKKEBNDFI)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*(*)(::MoleMole::Config::ShaderCustomType))((::PBYTE)hIl2Cpp + KAEEGLFHKKJ_HAKELBKBHJD_OFFSET))(NAIKKEBNDFI);
	}

	static ::System::Void FBHAGGCAFKP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAEEGLFHKKJ_FBHAGGCAFKP_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + KAEEGLFHKKJ_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigShaderCustomBase* JENODJJMPBA(::MoleMole::Config::ShaderCustomType NAIKKEBNDFI, ::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigShaderCustomBase*(*)(::MoleMole::Config::ShaderCustomType, ::System::String*))((::PBYTE)hIl2Cpp + KAEEGLFHKKJ_JENODJJMPBA_OFFSET))(NAIKKEBNDFI, GJAIDBBKNBF);
	}

	static ::System::Void EOJIBMBCLFC(::MoleMole::Config::ShaderCustomType AOGPPPCOCMP)
	{
		return ((::System::Void(*)(::MoleMole::Config::ShaderCustomType))((::PBYTE)hIl2Cpp + KAEEGLFHKKJ_EOJIBMBCLFC_OFFSET))(AOGPPPCOCMP);
	}
};
