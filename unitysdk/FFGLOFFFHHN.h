#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUITriDiceOracle; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FFGLOFFFHHN_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15CC8720)
#define FFGLOFFFHHN_COPHMCACJMP_OFFSET UNITYSDK_OFFSET(0x15CC81D0)
#define FFGLOFFFHHN_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x15CC8580)
#define FFGLOFFFHHN_KKODHMAEMIE_OFFSET UNITYSDK_OFFSET(0x15CC8530)
#define FFGLOFFFHHN_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15CC8770)

inline static constexpr unsigned int FFGLOFFFHHN_TypeDefinitionIndex = 49247;

class FFGLOFFFHHN : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigUITriDiceOracle** StaticGet_JALPJFKCDLO()
	{
		return (::MoleMole::Config::ConfigUITriDiceOracle**)Il2CppClass::FromTypeDefinitionIndex(FFGLOFFFHHN_TypeDefinitionIndex)->GetStaticField(0x40DF0);
	}

	static ::System::Void COPHMCACJMP(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FFGLOFFFHHN_COPHMCACJMP_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigUITriDiceOracle* KKODHMAEMIE()
	{
		return ((::MoleMole::Config::ConfigUITriDiceOracle*(*)())((::PBYTE)hIl2Cpp + FFGLOFFFHHN_KKODHMAEMIE_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FFGLOFFFHHN_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFGLOFFFHHN_GNGJDGBAFNG_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FFGLOFFFHHN_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
