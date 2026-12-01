#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigPlayerAccessoryEffect; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PONDGOPBPPI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16617E20)
#define PONDGOPBPPI_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16617D30)
#define PONDGOPBPPI_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x16618030)
#define PONDGOPBPPI__CTOR_OFFSET UNITYSDK_OFFSET(0x16617D20)

inline static constexpr unsigned int PONDGOPBPPI_TypeDefinitionIndex = 89529;

class PONDGOPBPPI : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigPlayerAccessoryEffect** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigPlayerAccessoryEffect**)Il2CppClass::FromTypeDefinitionIndex(PONDGOPBPPI_TypeDefinitionIndex)->GetStaticField(0x4A4A0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PONDGOPBPPI__CTOR_OFFSET))(this);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + PONDGOPBPPI_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigPlayerAccessoryEffect* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigPlayerAccessoryEffect*(*)())((::PBYTE)hIl2Cpp + PONDGOPBPPI_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PONDGOPBPPI_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
