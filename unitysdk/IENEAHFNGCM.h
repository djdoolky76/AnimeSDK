#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBuddyUISetting; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IENEAHFNGCM_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x19D062D0)
#define IENEAHFNGCM_LOMOLCKGGMC_OFFSET UNITYSDK_OFFSET(0x19D06580)
#define IENEAHFNGCM_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x19D06490)
#define IENEAHFNGCM__CTOR_OFFSET UNITYSDK_OFFSET(0x19D062C0)

inline static constexpr unsigned int IENEAHFNGCM_TypeDefinitionIndex = 69261;

class IENEAHFNGCM : public ::System::Object
{
public:
	static ::MoleMole::ConfigBuddyUISetting** StaticGet_EEKLGNMNIEF()
	{
		return (::MoleMole::ConfigBuddyUISetting**)Il2CppClass::FromTypeDefinitionIndex(IENEAHFNGCM_TypeDefinitionIndex)->GetStaticField(0x4DC50);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IENEAHFNGCM__CTOR_OFFSET))(this);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + IENEAHFNGCM_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + IENEAHFNGCM_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::ConfigBuddyUISetting* LOMOLCKGGMC()
	{
		return ((::MoleMole::ConfigBuddyUISetting*(*)())((::PBYTE)hIl2Cpp + IENEAHFNGCM_LOMOLCKGGMC_OFFSET))();
	}
};
