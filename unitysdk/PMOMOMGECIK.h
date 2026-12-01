#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class AvatarLayoutCameraConfig; }
namespace MoleMole::Config { class ConfigAvatarLayoutCameraMisc; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PMOMOMGECIK_BICBIHOILMB_OFFSET UNITYSDK_OFFSET(0x1CAE7BA0)
#define PMOMOMGECIK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1CAE7670)
#define PMOMOMGECIK_EFJABPEFGDP_OFFSET UNITYSDK_OFFSET(0x1CAE7790)
#define PMOMOMGECIK_HBAOMPCLIOE_OFFSET UNITYSDK_OFFSET(0x1CAE7E50)
#define PMOMOMGECIK_LDFAHGFFBKN_OFFSET UNITYSDK_OFFSET(0x1CAE7990)
#define PMOMOMGECIK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1CAE7560)
#define PMOMOMGECIK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CAE74C0)

inline static constexpr unsigned int PMOMOMGECIK_TypeDefinitionIndex = 58444;

class PMOMOMGECIK : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::AvatarLayoutCameraConfig*>** StaticGet_BMOFGMIDMKO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::AvatarLayoutCameraConfig*>**)Il2CppClass::FromTypeDefinitionIndex(PMOMOMGECIK_TypeDefinitionIndex)->GetStaticField(0x47E70);
	}
	static ::MoleMole::Config::ConfigAvatarLayoutCameraMisc** StaticGet_GKKPBENLGAH()
	{
		return (::MoleMole::Config::ConfigAvatarLayoutCameraMisc**)Il2CppClass::FromTypeDefinitionIndex(PMOMOMGECIK_TypeDefinitionIndex)->GetStaticField(0x47E78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PMOMOMGECIK__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + PMOMOMGECIK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigAvatarLayoutCameraMisc* EFJABPEFGDP()
	{
		return ((::MoleMole::Config::ConfigAvatarLayoutCameraMisc*(*)())((::PBYTE)hIl2Cpp + PMOMOMGECIK_EFJABPEFGDP_OFFSET))();
	}

	static ::System::Void LDFAHGFFBKN(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PMOMOMGECIK_LDFAHGFFBKN_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::Cameras::AvatarLayoutCameraConfig* BICBIHOILMB(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Cameras::AvatarLayoutCameraConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + PMOMOMGECIK_BICBIHOILMB_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PMOMOMGECIK_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void HBAOMPCLIOE(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PMOMOMGECIK_HBAOMPCLIOE_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
