#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigViewObjectMisc; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PPJICLGFMPL_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x187A53E0)
#define PPJICLGFMPL_EFJABPEFGDP_OFFSET UNITYSDK_OFFSET(0x187A58C0)
#define PPJICLGFMPL_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x187A5240)
#define PPJICLGFMPL_KPKEFCGKNCP_OFFSET UNITYSDK_OFFSET(0x187A5560)
#define PPJICLGFMPL_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x187A5430)
#define PPJICLGFMPL__CTOR_OFFSET UNITYSDK_OFFSET(0x187A5230)

inline static constexpr unsigned int PPJICLGFMPL_TypeDefinitionIndex = 82117;

class PPJICLGFMPL : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigViewObjectMisc** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigViewObjectMisc**)Il2CppClass::FromTypeDefinitionIndex(PPJICLGFMPL_TypeDefinitionIndex)->GetStaticField(0x3CF50);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJICLGFMPL__CTOR_OFFSET))(this);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPJICLGFMPL_GNGJDGBAFNG_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + PPJICLGFMPL_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PPJICLGFMPL_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void KPKEFCGKNCP(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PPJICLGFMPL_KPKEFCGKNCP_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigViewObjectMisc* EFJABPEFGDP()
	{
		return ((::MoleMole::Config::ConfigViewObjectMisc*(*)())((::PBYTE)hIl2Cpp + PPJICLGFMPL_EFJABPEFGDP_OFFSET))();
	}
};
