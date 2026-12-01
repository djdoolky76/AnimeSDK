#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class ConfigUIWeaponGacha; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CKOACJIIMDF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x192C35C0)
#define CKOACJIIMDF_HEPLNLAMPIE_OFFSET UNITYSDK_OFFSET(0x192C4110)
#define CKOACJIIMDF_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x192C32F0)
#define CKOACJIIMDF_JHNMKAGEKID_OFFSET UNITYSDK_OFFSET(0x192C37E0)
#define CKOACJIIMDF_JLELDGPFCKH_OFFSET UNITYSDK_OFFSET(0x192C3E20)
#define CKOACJIIMDF_MANFMPKKKCA_OFFSET UNITYSDK_OFFSET(0x192C3B00)
#define CKOACJIIMDF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x192C34D0)
#define CKOACJIIMDF__CTOR_OFFSET UNITYSDK_OFFSET(0x192C32E0)

inline static constexpr unsigned int CKOACJIIMDF_TypeDefinitionIndex = 51260;

class CKOACJIIMDF : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigUIWeaponGacha** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigUIWeaponGacha**)Il2CppClass::FromTypeDefinitionIndex(CKOACJIIMDF_TypeDefinitionIndex)->GetStaticField(0x40A20);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOACJIIMDF__CTOR_OFFSET))(this);
	}

	static ::MoleMole::Config::ConfigUIWeaponGacha* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigUIWeaponGacha*(*)())((::PBYTE)hIl2Cpp + CKOACJIIMDF_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + CKOACJIIMDF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CKOACJIIMDF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::UnityEngine::Vector3 JHNMKAGEKID()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + CKOACJIIMDF_JHNMKAGEKID_OFFSET))();
	}

	static ::UnityEngine::Vector3 MANFMPKKKCA()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + CKOACJIIMDF_MANFMPKKKCA_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* JLELDGPFCKH()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>*(*)())((::PBYTE)hIl2Cpp + CKOACJIIMDF_JLELDGPFCKH_OFFSET))();
	}

	static ::System::Boolean HEPLNLAMPIE(::System::Int32 DEKJAKFIJGG, ::UnityEngine::Vector3& LMAPKPCPLHA)
	{
		return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + CKOACJIIMDF_HEPLNLAMPIE_OFFSET))(DEKJAKFIJGG, LMAPKPCPLHA);
	}
};
