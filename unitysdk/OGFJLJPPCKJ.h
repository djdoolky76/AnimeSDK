#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigBattlePhotoActivity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OGFJLJPPCKJ_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x11F90C80)
#define OGFJLJPPCKJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x11F90E90)
#define OGFJLJPPCKJ_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x11F91070)

inline static constexpr unsigned int OGFJLJPPCKJ_TypeDefinitionIndex = 65217;

class OGFJLJPPCKJ : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigBattlePhotoActivity** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigBattlePhotoActivity**)Il2CppClass::FromTypeDefinitionIndex(OGFJLJPPCKJ_TypeDefinitionIndex)->GetStaticField(0x42AA0);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + OGFJLJPPCKJ_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigBattlePhotoActivity* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigBattlePhotoActivity*(*)())((::PBYTE)hIl2Cpp + OGFJLJPPCKJ_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + OGFJLJPPCKJ_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
