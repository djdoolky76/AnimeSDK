#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIGachaPortrait; }
namespace MoleMole::Config { class ConfigUIGachaRoleConfig; }
namespace MoleMole::Config { class ConfigUIPortraitItem; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KJEPJHCDLHF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1B850E40)
#define KJEPJHCDLHF_GHFIDKCGMKB_OFFSET UNITYSDK_OFFSET(0x1B850860)
#define KJEPJHCDLHF_KIPFFCFNIFE_OFFSET UNITYSDK_OFFSET(0x1B850B70)
#define KJEPJHCDLHF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1B850D50)
#define KJEPJHCDLHF_PLHJDCBKFLD_OFFSET UNITYSDK_OFFSET(0x1B850540)

inline static constexpr unsigned int KJEPJHCDLHF_TypeDefinitionIndex = 42796;

class KJEPJHCDLHF : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigUIGachaPortrait** StaticGet_PMPEDNMJCPP()
	{
		return (::MoleMole::Config::ConfigUIGachaPortrait**)Il2CppClass::FromTypeDefinitionIndex(KJEPJHCDLHF_TypeDefinitionIndex)->GetStaticField(0x48FC0);
	}

	static ::MoleMole::Config::ConfigUIGachaRoleConfig* PLHJDCBKFLD(::System::String* HJBDBDBADGK, ::System::String* JFMCJCPNBLB, ::System::String* EDKIBOLGENM)
	{
		return ((::MoleMole::Config::ConfigUIGachaRoleConfig*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KJEPJHCDLHF_PLHJDCBKFLD_OFFSET))(HJBDBDBADGK, JFMCJCPNBLB, EDKIBOLGENM);
	}

	static ::MoleMole::Config::ConfigUIPortraitItem* GHFIDKCGMKB(::System::String* JFMCJCPNBLB, ::System::String* IEIMHMKLJFC)
	{
		return ((::MoleMole::Config::ConfigUIPortraitItem*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KJEPJHCDLHF_GHFIDKCGMKB_OFFSET))(JFMCJCPNBLB, IEIMHMKLJFC);
	}

	static ::MoleMole::Config::ConfigUIGachaPortrait* KIPFFCFNIFE()
	{
		return ((::MoleMole::Config::ConfigUIGachaPortrait*(*)())((::PBYTE)hIl2Cpp + KJEPJHCDLHF_KIPFFCFNIFE_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + KJEPJHCDLHF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + KJEPJHCDLHF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
