#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTargetValue; }
namespace MoleMole::Config { class ConfigTargetValues; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EPLCGPCBFMK_BCDNCPCJHGA_OFFSET UNITYSDK_OFFSET(0x16D5FE30)
#define EPLCGPCBFMK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16D5FC20)
#define EPLCGPCBFMK_HIAEOAGKIEI_OFFSET UNITYSDK_OFFSET(0x16D603F0)
#define EPLCGPCBFMK_JGBHEIIJCMA_OFFSET UNITYSDK_OFFSET(0x16D5FBE0)
#define EPLCGPCBFMK_KEKAIOIPFHC_OFFSET UNITYSDK_OFFSET(0x16D60010)
#define EPLCGPCBFMK_LAEEOMPNEGF_OFFSET UNITYSDK_OFFSET(0x16D609E0)
#define EPLCGPCBFMK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16D60300)

inline static constexpr unsigned int EPLCGPCBFMK_TypeDefinitionIndex = 49520;

class EPLCGPCBFMK : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigTargetValues** StaticGet_MNNLHEBPIDD()
	{
		return (::MoleMole::Config::ConfigTargetValues**)Il2CppClass::FromTypeDefinitionIndex(EPLCGPCBFMK_TypeDefinitionIndex)->GetStaticField(0x40D80);
	}

	static ::System::Single JGBHEIIJCMA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + EPLCGPCBFMK_JGBHEIIJCMA_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + EPLCGPCBFMK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigTargetValues* BCDNCPCJHGA()
	{
		return ((::MoleMole::Config::ConfigTargetValues*(*)())((::PBYTE)hIl2Cpp + EPLCGPCBFMK_BCDNCPCJHGA_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::String*>* KEKAIOIPFHC()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + EPLCGPCBFMK_KEKAIOIPFHC_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + EPLCGPCBFMK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigTargetValue* HIAEOAGKIEI(::System::String* GDNBCIDDGGF)
	{
		return ((::MoleMole::Config::ConfigTargetValue*(*)(::System::String*))((::PBYTE)hIl2Cpp + EPLCGPCBFMK_HIAEOAGKIEI_OFFSET))(GDNBCIDDGGF);
	}

	static ::System::Int32 LAEEOMPNEGF()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + EPLCGPCBFMK_LAEEOMPNEGF_OFFSET))();
	}
};
