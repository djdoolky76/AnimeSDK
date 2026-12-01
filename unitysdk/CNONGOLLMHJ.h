#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigFlowerShopActivityScriptableObject; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CNONGOLLMHJ_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16F665B0)
#define CNONGOLLMHJ_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16F664C0)
#define CNONGOLLMHJ_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x16F662E0)
#define CNONGOLLMHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16F662D0)

inline static constexpr unsigned int CNONGOLLMHJ_TypeDefinitionIndex = 66316;

class CNONGOLLMHJ : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigFlowerShopActivityScriptableObject** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigFlowerShopActivityScriptableObject**)Il2CppClass::FromTypeDefinitionIndex(CNONGOLLMHJ_TypeDefinitionIndex)->GetStaticField(0x3D790);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNONGOLLMHJ__CTOR_OFFSET))(this);
	}

	static ::MoleMole::Config::ConfigFlowerShopActivityScriptableObject* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigFlowerShopActivityScriptableObject*(*)())((::PBYTE)hIl2Cpp + CNONGOLLMHJ_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + CNONGOLLMHJ_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CNONGOLLMHJ_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
