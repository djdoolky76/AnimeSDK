#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class FixedCameraConfig; }
namespace MoleMole::Config { class ConfigFixedCameraEntry; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CIDPODJEBLI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x192BE680)
#define CIDPODJEBLI_DCKAEFCBJEH_OFFSET UNITYSDK_OFFSET(0x192BE1B0)
#define CIDPODJEBLI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x192BE890)
#define CIDPODJEBLI_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x192BE590)
#define CIDPODJEBLI__CTOR_OFFSET UNITYSDK_OFFSET(0x192BE1A0)

inline static constexpr unsigned int CIDPODJEBLI_TypeDefinitionIndex = 43438;

class CIDPODJEBLI : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigFixedCameraEntry** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigFixedCameraEntry**)Il2CppClass::FromTypeDefinitionIndex(CIDPODJEBLI_TypeDefinitionIndex)->GetStaticField(0x53D20);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDPODJEBLI__CTOR_OFFSET))(this);
	}

	static ::MoleMole::Cameras::FixedCameraConfig* DCKAEFCBJEH(::System::String* HCKFLOJGGOM)
	{
		return ((::MoleMole::Cameras::FixedCameraConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + CIDPODJEBLI_DCKAEFCBJEH_OFFSET))(HCKFLOJGGOM);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + CIDPODJEBLI_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CIDPODJEBLI_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigFixedCameraEntry* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigFixedCameraEntry*(*)())((::PBYTE)hIl2Cpp + CIDPODJEBLI_IDKBAMGJFAL_OFFSET))();
	}
};
