#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace MoleMole::Config { class ConfigUIAvatar; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MPHAIJBCGLF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x108545F0)
#define MPHAIJBCGLF_DPDDOPBEEEE_OFFSET UNITYSDK_OFFSET(0x10854410)
#define MPHAIJBCGLF_ICMCNPHEMNO_OFFSET UNITYSDK_OFFSET(0x10854810)
#define MPHAIJBCGLF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x10854D30)
#define MPHAIJBCGLF__CTOR_OFFSET UNITYSDK_OFFSET(0x10854400)

inline static constexpr unsigned int MPHAIJBCGLF_TypeDefinitionIndex = 54010;

class MPHAIJBCGLF : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigUIAvatar** StaticGet_BPGCJGPGCKJ()
	{
		return (::MoleMole::Config::ConfigUIAvatar**)Il2CppClass::FromTypeDefinitionIndex(MPHAIJBCGLF_TypeDefinitionIndex)->GetStaticField(0x521E0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPHAIJBCGLF__CTOR_OFFSET))(this);
	}

	static ::MoleMole::Config::ConfigUIAvatar* DPDDOPBEEEE()
	{
		return ((::MoleMole::Config::ConfigUIAvatar*(*)())((::PBYTE)hIl2Cpp + MPHAIJBCGLF_DPDDOPBEEEE_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MPHAIJBCGLF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::UnityEngine::Color ICMCNPHEMNO(::System::Int32 OFEBGLINCPL, ::System::String* OBJALBCGPNE, ::System::String* MJGGCJDEMPB)
	{
		return ((::UnityEngine::Color(*)(::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MPHAIJBCGLF_ICMCNPHEMNO_OFFSET))(OFEBGLINCPL, OBJALBCGPNE, MJGGCJDEMPB);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MPHAIJBCGLF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
