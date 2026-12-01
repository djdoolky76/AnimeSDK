#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EntitySkillType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class SkillTypeToAttackTagsConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MAIENHNLNNE_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x14DCED50)
#define MAIENHNLNNE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14DCEE50)
#define MAIENHNLNNE_DLKFMLNPJNJ_OFFSET UNITYSDK_OFFSET(0x14DCE6D0)
#define MAIENHNLNNE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14DCED60)
#define MAIENHNLNNE_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x14DCEB70)

inline static constexpr unsigned int MAIENHNLNNE_TypeDefinitionIndex = 87498;

class MAIENHNLNNE : public ::System::Object
{
public:
	static ::MoleMole::Config::SkillTypeToAttackTagsConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::SkillTypeToAttackTagsConfig**)Il2CppClass::FromTypeDefinitionIndex(MAIENHNLNNE_TypeDefinitionIndex)->GetStaticField(0x44540);
	}

	static ::System::Boolean DLKFMLNPJNJ(::System::Collections::Generic::List_1<::System::String*>* JIABBLMPECO, ::MoleMole::Config::EntitySkillType& AJCMKGELHAN)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::MoleMole::Config::EntitySkillType&))((::PBYTE)hIl2Cpp + MAIENHNLNNE_DLKFMLNPJNJ_OFFSET))(JIABBLMPECO, AJCMKGELHAN);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::SkillTypeToAttackTagsConfig* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::SkillTypeToAttackTagsConfig*))((::PBYTE)hIl2Cpp + MAIENHNLNNE_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::MoleMole::Config::SkillTypeToAttackTagsConfig* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::SkillTypeToAttackTagsConfig*(*)())((::PBYTE)hIl2Cpp + MAIENHNLNNE_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MAIENHNLNNE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MAIENHNLNNE_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
