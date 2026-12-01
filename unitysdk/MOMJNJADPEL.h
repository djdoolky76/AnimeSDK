#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSplineTag; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOMJNJADPEL_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x132F2B40)
#define MOMJNJADPEL_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x132F2870)
#define MOMJNJADPEL_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x132F2A50)

inline static constexpr unsigned int MOMJNJADPEL_TypeDefinitionIndex = 49569;

class MOMJNJADPEL : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigSplineTag** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigSplineTag**)Il2CppClass::FromTypeDefinitionIndex(MOMJNJADPEL_TypeDefinitionIndex)->GetStaticField(0x352F0);
	}

	static ::MoleMole::Config::ConfigSplineTag* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigSplineTag*(*)())((::PBYTE)hIl2Cpp + MOMJNJADPEL_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MOMJNJADPEL_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOMJNJADPEL_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
