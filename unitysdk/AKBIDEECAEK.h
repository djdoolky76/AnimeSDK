#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CDEKGHBHHFE.h"
#include "unitysdk/MCBNCOBPPCI.h"
#include "unitysdk/MoleMole/Config/LanguageTextStyleConfig.h"

class EPABKPBIACA;
namespace MoleMole::Config { class ConfigUITextStyle; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define AKBIDEECAEK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x19949FF0)
#define AKBIDEECAEK_CIMECCNBDOA_OFFSET UNITYSDK_OFFSET(0x1994B1E0)
#define AKBIDEECAEK_COJHBBPMOCB_OFFSET UNITYSDK_OFFSET(0x1994A900)
#define AKBIDEECAEK_GDBJDIOMNPM_OFFSET UNITYSDK_OFFSET(0x1994ABF0)
#define AKBIDEECAEK_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1994A5A0)
#define AKBIDEECAEK_JMPHPOCJNFB_OFFSET UNITYSDK_OFFSET(0x1994A780)
#define AKBIDEECAEK_KLIAPGLFGPI_1_OFFSET UNITYSDK_OFFSET(0x1994A370)
#define AKBIDEECAEK_KLIAPGLFGPI_OFFSET UNITYSDK_OFFSET(0x1994A100)
#define AKBIDEECAEK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1994B0F0)
#define AKBIDEECAEK_PLEFEMJJBBK_OFFSET UNITYSDK_OFFSET(0x1994AED0)

inline static constexpr unsigned int AKBIDEECAEK_TypeDefinitionIndex = 70742;

class AKBIDEECAEK : public ::System::Object
{
public:
	static ::EPABKPBIACA** StaticGet_ONHBNNGEGHN()
	{
		return (::EPABKPBIACA**)Il2CppClass::FromTypeDefinitionIndex(AKBIDEECAEK_TypeDefinitionIndex)->GetStaticField(0x555D0);
	}
	static ::MoleMole::Config::ConfigUITextStyle** StaticGet_OEJPHPGEBEE()
	{
		return (::MoleMole::Config::ConfigUITextStyle**)Il2CppClass::FromTypeDefinitionIndex(AKBIDEECAEK_TypeDefinitionIndex)->GetStaticField(0x555D8);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + AKBIDEECAEK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean KLIAPGLFGPI(::System::String* MOLLIFHJMFN, ::MoleMole::LanguageType FFDEJLFAPAH, ::CDEKGHBHHFE& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::LanguageType, ::CDEKGHBHHFE&))((::PBYTE)hIl2Cpp + AKBIDEECAEK_KLIAPGLFGPI_OFFSET))(MOLLIFHJMFN, FFDEJLFAPAH, FEJGHKDKIIL);
	}

	static ::MoleMole::Config::ConfigUITextStyle* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigUITextStyle*(*)())((::PBYTE)hIl2Cpp + AKBIDEECAEK_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void COJHBBPMOCB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKBIDEECAEK_COJHBBPMOCB_OFFSET))();
	}

	static ::System::Boolean KLIAPGLFGPI_1(::MCBNCOBPPCI& JFOCNGJBBPF, ::CDEKGHBHHFE& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::MCBNCOBPPCI&, ::CDEKGHBHHFE&))((::PBYTE)hIl2Cpp + AKBIDEECAEK_KLIAPGLFGPI_1_OFFSET))(JFOCNGJBBPF, FEJGHKDKIIL);
	}

	static ::System::Boolean PLEFEMJJBBK(::System::String* MOLLIFHJMFN, ::MoleMole::Config::LanguageTextStyleConfig& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::LanguageTextStyleConfig&))((::PBYTE)hIl2Cpp + AKBIDEECAEK_PLEFEMJJBBK_OFFSET))(MOLLIFHJMFN, FEJGHKDKIIL);
	}

	static ::System::Void GDBJDIOMNPM(::MoleMole::Config::ConfigUITextStyle* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigUITextStyle*))((::PBYTE)hIl2Cpp + AKBIDEECAEK_GDBJDIOMNPM_OFFSET))(HBJOMBHDEDL);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + AKBIDEECAEK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void CIMECCNBDOA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKBIDEECAEK_CIMECCNBDOA_OFFSET))();
	}

	static ::System::Void JMPHPOCJNFB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKBIDEECAEK_JMPHPOCJNFB_OFFSET))();
	}
};
