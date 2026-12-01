#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigWanderMove; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DGCGFKODCOH_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15BA8F80)
#define DGCGFKODCOH_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x15BA91A0)
#define DGCGFKODCOH_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15BA8E90)

inline static constexpr unsigned int DGCGFKODCOH_TypeDefinitionIndex = 44534;

class DGCGFKODCOH : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigWanderMove** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigWanderMove**)Il2CppClass::FromTypeDefinitionIndex(DGCGFKODCOH_TypeDefinitionIndex)->GetStaticField(0x33040);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DGCGFKODCOH_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DGCGFKODCOH_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigWanderMove* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigWanderMove*(*)())((::PBYTE)hIl2Cpp + DGCGFKODCOH_IDKBAMGJFAL_OFFSET))();
	}
};
