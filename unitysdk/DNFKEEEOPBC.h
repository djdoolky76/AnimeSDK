#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigControllableObject; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DNFKEEEOPBC_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14635480)
#define DNFKEEEOPBC_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x14635690)
#define DNFKEEEOPBC_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14635390)

inline static constexpr unsigned int DNFKEEEOPBC_TypeDefinitionIndex = 85568;

class DNFKEEEOPBC : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigControllableObject** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigControllableObject**)Il2CppClass::FromTypeDefinitionIndex(DNFKEEEOPBC_TypeDefinitionIndex)->GetStaticField(0x54C90);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DNFKEEEOPBC_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigControllableObject* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigControllableObject*(*)())((::PBYTE)hIl2Cpp + DNFKEEEOPBC_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DNFKEEEOPBC_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
