#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGachaPerformanceLights; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NJHPBEIAECB_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14FFEE10)
#define NJHPBEIAECB_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14FFED20)
#define NJHPBEIAECB_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x14FFF030)

inline static constexpr unsigned int NJHPBEIAECB_TypeDefinitionIndex = 80609;

class NJHPBEIAECB : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigGachaPerformanceLights** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigGachaPerformanceLights**)Il2CppClass::FromTypeDefinitionIndex(NJHPBEIAECB_TypeDefinitionIndex)->GetStaticField(0x4E6A0);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + NJHPBEIAECB_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigGachaPerformanceLights* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigGachaPerformanceLights*(*)())((::PBYTE)hIl2Cpp + NJHPBEIAECB_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NJHPBEIAECB_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
