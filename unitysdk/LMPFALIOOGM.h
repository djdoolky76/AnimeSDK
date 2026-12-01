#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSummerTideTreasure; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LMPFALIOOGM_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x12E6C550)
#define LMPFALIOOGM_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x12E6C760)
#define LMPFALIOOGM_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x12E6C460)

inline static constexpr unsigned int LMPFALIOOGM_TypeDefinitionIndex = 85887;

class LMPFALIOOGM : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigSummerTideTreasure** StaticGet_ALOOKCFGOED()
	{
		return (::MoleMole::Config::ConfigSummerTideTreasure**)Il2CppClass::FromTypeDefinitionIndex(LMPFALIOOGM_TypeDefinitionIndex)->GetStaticField(0x491A0);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LMPFALIOOGM_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LMPFALIOOGM_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigSummerTideTreasure* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigSummerTideTreasure*(*)())((::PBYTE)hIl2Cpp + LMPFALIOOGM_IDKBAMGJFAL_OFFSET))();
	}
};
