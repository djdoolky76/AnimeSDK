#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigShootingGround; }
namespace MoleMole::Config { class ConfigShootingGroundScriptableObject; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IPMHFCPKEOK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x19C1F470)
#define IPMHFCPKEOK_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x19C1F000)
#define IPMHFCPKEOK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x19C1F380)
#define IPMHFCPKEOK__CTOR_OFFSET UNITYSDK_OFFSET(0x19C1EFF0)

inline static constexpr unsigned int IPMHFCPKEOK_TypeDefinitionIndex = 63885;

class IPMHFCPKEOK : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigShootingGroundScriptableObject** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigShootingGroundScriptableObject**)Il2CppClass::FromTypeDefinitionIndex(IPMHFCPKEOK_TypeDefinitionIndex)->GetStaticField(0x41460);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMHFCPKEOK__CTOR_OFFSET))(this);
	}

	static ::MoleMole::Config::ConfigShootingGround* IDKBAMGJFAL(::System::String* NPEBDKCKMOI)
	{
		return ((::MoleMole::Config::ConfigShootingGround*(*)(::System::String*))((::PBYTE)hIl2Cpp + IPMHFCPKEOK_IDKBAMGJFAL_OFFSET))(NPEBDKCKMOI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + IPMHFCPKEOK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + IPMHFCPKEOK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
