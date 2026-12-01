#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBigSceneStoreLight; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ICPMIFKJIBN_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1658C090)
#define ICPMIFKJIBN_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1658C3A0)
#define ICPMIFKJIBN_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1658C2B0)

inline static constexpr unsigned int ICPMIFKJIBN_TypeDefinitionIndex = 85448;

class ICPMIFKJIBN : public ::System::Object
{
public:
	static ::MoleMole::ConfigBigSceneStoreLight** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::ConfigBigSceneStoreLight**)Il2CppClass::FromTypeDefinitionIndex(ICPMIFKJIBN_TypeDefinitionIndex)->GetStaticField(0x508C0);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ICPMIFKJIBN_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ICPMIFKJIBN_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::ConfigBigSceneStoreLight* IDKBAMGJFAL()
	{
		return ((::MoleMole::ConfigBigSceneStoreLight*(*)())((::PBYTE)hIl2Cpp + ICPMIFKJIBN_IDKBAMGJFAL_OFFSET))();
	}
};
