#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHsrTacticsActivity; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LGFCOLIELGL_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x131B5F30)
#define LGFCOLIELGL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x131B6140)
#define LGFCOLIELGL_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x131B6190)
#define LGFCOLIELGL_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x131B6280)

inline static constexpr unsigned int LGFCOLIELGL_TypeDefinitionIndex = 50885;

class LGFCOLIELGL : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigHsrTacticsActivity** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigHsrTacticsActivity**)Il2CppClass::FromTypeDefinitionIndex(LGFCOLIELGL_TypeDefinitionIndex)->GetStaticField(0x392C0);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action_1<::MoleMole::Config::ConfigHsrTacticsActivity*>* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action_1<::MoleMole::Config::ConfigHsrTacticsActivity*>*))((::PBYTE)hIl2Cpp + LGFCOLIELGL_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGFCOLIELGL_MJPNJNDNLIE_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LGFCOLIELGL_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigHsrTacticsActivity* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigHsrTacticsActivity*(*)())((::PBYTE)hIl2Cpp + LGFCOLIELGL_OLCNOHFOOAE_OFFSET))();
	}
};
