#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DynamicBoneConfigMap;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CMEEBMIJIOP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x184B45B0)
#define CMEEBMIJIOP_DCFDCBMHCPC_OFFSET UNITYSDK_OFFSET(0x184B4A80)
#define CMEEBMIJIOP_DNKLELMMKMA_OFFSET UNITYSDK_OFFSET(0x184B47C0)
#define CMEEBMIJIOP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x184B44C0)

inline static constexpr unsigned int CMEEBMIJIOP_TypeDefinitionIndex = 43420;

class CMEEBMIJIOP : public ::System::Object
{
public:
	static ::DynamicBoneConfigMap** StaticGet_IFALLCNBJAE()
	{
		return (::DynamicBoneConfigMap**)Il2CppClass::FromTypeDefinitionIndex(CMEEBMIJIOP_TypeDefinitionIndex)->GetStaticField(0x40A40);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + CMEEBMIJIOP_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Boolean DNKLELMMKMA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CMEEBMIJIOP_DNKLELMMKMA_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CMEEBMIJIOP_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::DynamicBoneConfigMap* DCFDCBMHCPC()
	{
		return ((::DynamicBoneConfigMap*(*)())((::PBYTE)hIl2Cpp + CMEEBMIJIOP_DCFDCBMHCPC_OFFSET))();
	}
};
