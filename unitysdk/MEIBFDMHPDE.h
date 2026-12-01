#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class OverShoulderCameraConfig; }
namespace MoleMole::Cameras { class OverrideOverShoulderCameraConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEIBFDMHPDE_BICBIHOILMB_OFFSET UNITYSDK_OFFSET(0x1D364480)
#define MEIBFDMHPDE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1D364840)
#define MEIBFDMHPDE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1D364730)
#define MEIBFDMHPDE_PJBJEKPHCCG_OFFSET UNITYSDK_OFFSET(0x1D364F60)
#define MEIBFDMHPDE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D364360)

inline static constexpr unsigned int MEIBFDMHPDE_TypeDefinitionIndex = 90251;

class MEIBFDMHPDE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*>** StaticGet_AOKDKKMIANP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*>**)Il2CppClass::FromTypeDefinitionIndex(MEIBFDMHPDE_TypeDefinitionIndex)->GetStaticField(0x3B650);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::OverShoulderCameraConfig*>** StaticGet_DMDNDAICEOF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::OverShoulderCameraConfig*>**)Il2CppClass::FromTypeDefinitionIndex(MEIBFDMHPDE_TypeDefinitionIndex)->GetStaticField(0x3B658);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEIBFDMHPDE__CCTOR_OFFSET))();
	}

	static ::MoleMole::Cameras::OverShoulderCameraConfig* BICBIHOILMB(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Cameras::OverShoulderCameraConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + MEIBFDMHPDE_BICBIHOILMB_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MEIBFDMHPDE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Cameras::OverrideOverShoulderCameraConfig* PJBJEKPHCCG(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Cameras::OverrideOverShoulderCameraConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + MEIBFDMHPDE_PJBJEKPHCCG_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MEIBFDMHPDE_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
