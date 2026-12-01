#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole { class ConfigRoleAvatarIcon; }
namespace MoleMole { class RoleAvatarIconConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFJKOMANMFD_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x13DCA880)
#define MFJKOMANMFD_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x13DCA5D0)
#define MFJKOMANMFD_KFPJOHGDGBH_OFFSET UNITYSDK_OFFSET(0x13DCABE0)
#define MFJKOMANMFD_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13DCAEB0)
#define MFJKOMANMFD__CCTOR_OFFSET UNITYSDK_OFFSET(0x13DCA530)

inline static constexpr unsigned int MFJKOMANMFD_TypeDefinitionIndex = 39301;

class MFJKOMANMFD : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::RoleAvatarIconConfig*>** StaticGet_DCIDLMMEBPG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::RoleAvatarIconConfig*>**)Il2CppClass::FromTypeDefinitionIndex(MFJKOMANMFD_TypeDefinitionIndex)->GetStaticField(0x53410);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFJKOMANMFD__CCTOR_OFFSET))();
	}

	static ::MoleMole::RoleAvatarIconConfig* IDKBAMGJFAL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::RoleAvatarIconConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + MFJKOMANMFD_IDKBAMGJFAL_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MFJKOMANMFD_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void KFPJOHGDGBH(::Il2CppArray<::Foundation::AssetPath>* COAKFJBMJDP, ::Il2CppArray<::MoleMole::ConfigRoleAvatarIcon*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::Il2CppArray<::Foundation::AssetPath>*, ::Il2CppArray<::MoleMole::ConfigRoleAvatarIcon*>*))((::PBYTE)hIl2Cpp + MFJKOMANMFD_KFPJOHGDGBH_OFFSET))(COAKFJBMJDP, HMJHJIICPOM);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MFJKOMANMFD_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
