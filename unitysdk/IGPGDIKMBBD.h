#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigViewObjectEntityDither; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IGPGDIKMBBD_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1C753790)
#define IGPGDIKMBBD_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x1C7535F0)
#define IGPGDIKMBBD_KPKEFCGKNCP_OFFSET UNITYSDK_OFFSET(0x1C7537E0)
#define IGPGDIKMBBD_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1C753B40)
#define IGPGDIKMBBD_PLFLKLJOKLO_OFFSET UNITYSDK_OFFSET(0x1C7535A0)
#define IGPGDIKMBBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C753590)

inline static constexpr unsigned int IGPGDIKMBBD_TypeDefinitionIndex = 76947;

class IGPGDIKMBBD : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigViewObjectEntityDither** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigViewObjectEntityDither**)Il2CppClass::FromTypeDefinitionIndex(IGPGDIKMBBD_TypeDefinitionIndex)->GetStaticField(0x341B0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPGDIKMBBD__CTOR_OFFSET))(this);
	}

	static ::MoleMole::Config::ConfigViewObjectEntityDither* PLFLKLJOKLO()
	{
		return ((::MoleMole::Config::ConfigViewObjectEntityDither*(*)())((::PBYTE)hIl2Cpp + IGPGDIKMBBD_PLFLKLJOKLO_OFFSET))();
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGPGDIKMBBD_GNGJDGBAFNG_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + IGPGDIKMBBD_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + IGPGDIKMBBD_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void KPKEFCGKNCP(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + IGPGDIKMBBD_KPKEFCGKNCP_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
