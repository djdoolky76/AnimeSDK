#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class AvatarScriptAndAnimOverrideConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NEEADOIDIFM_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x12A0F560)
#define NEEADOIDIFM_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x12A0F340)
#define NEEADOIDIFM_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x12A0F570)
#define NEEADOIDIFM_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x12A0F160)
#define NEEADOIDIFM__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A0F150)
#define NEEADOIDIFM__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0F140)

inline static constexpr unsigned int NEEADOIDIFM_TypeDefinitionIndex = 56304;

class NEEADOIDIFM : public ::System::Object
{
public:
	static ::MoleMole::Config::AvatarScriptAndAnimOverrideConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::AvatarScriptAndAnimOverrideConfig**)Il2CppClass::FromTypeDefinitionIndex(NEEADOIDIFM_TypeDefinitionIndex)->GetStaticField(0x4C960);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEADOIDIFM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEEADOIDIFM__CCTOR_OFFSET))();
	}

	static ::MoleMole::Config::AvatarScriptAndAnimOverrideConfig* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::AvatarScriptAndAnimOverrideConfig*(*)())((::PBYTE)hIl2Cpp + NEEADOIDIFM_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NEEADOIDIFM_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::AvatarScriptAndAnimOverrideConfig* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::AvatarScriptAndAnimOverrideConfig*))((::PBYTE)hIl2Cpp + NEEADOIDIFM_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + NEEADOIDIFM_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
