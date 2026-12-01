#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigPinball; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JELFCLINJMM_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14D938E0)
#define JELFCLINJMM_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x14D93F60)
#define JELFCLINJMM_NIJNPBMMLOB_OFFSET UNITYSDK_OFFSET(0x14D93CA0)
#define JELFCLINJMM_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14D937F0)

inline static constexpr unsigned int JELFCLINJMM_TypeDefinitionIndex = 47680;

class JELFCLINJMM : public ::System::Object
{
public:
	static ::MoleMole::ConfigPinball** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::ConfigPinball**)Il2CppClass::FromTypeDefinitionIndex(JELFCLINJMM_TypeDefinitionIndex)->GetStaticField(0x34550);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + JELFCLINJMM_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::ConfigPinball* NIJNPBMMLOB()
	{
		return ((::MoleMole::ConfigPinball*(*)())((::PBYTE)hIl2Cpp + JELFCLINJMM_NIJNPBMMLOB_OFFSET))();
	}

	static ::MoleMole::ConfigPinball* IDKBAMGJFAL()
	{
		return ((::MoleMole::ConfigPinball*(*)())((::PBYTE)hIl2Cpp + JELFCLINJMM_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JELFCLINJMM_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
