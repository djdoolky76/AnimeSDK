#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class AvatarShowSetting; }
namespace MoleMole { class ConfigGalGameAvatarShow; }
namespace MoleMole { class GalGameFacialSetting; }
namespace MoleMole { class UIAvatarCommonLightSetting; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FHJNAEKMHAK_AHOEHEDOEPN_OFFSET UNITYSDK_OFFSET(0x16725C40)
#define FHJNAEKMHAK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16725FB0)
#define FHJNAEKMHAK_EAGINELABEL_OFFSET UNITYSDK_OFFSET(0x167261D0)
#define FHJNAEKMHAK_EBNEJLCABDK_OFFSET UNITYSDK_OFFSET(0x167263B0)
#define FHJNAEKMHAK_GENHFLBBOEM_OFFSET UNITYSDK_OFFSET(0x16726AC0)
#define FHJNAEKMHAK_HCILGKDABAI_OFFSET UNITYSDK_OFFSET(0x167267D0)
#define FHJNAEKMHAK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16725EC0)

inline static constexpr unsigned int FHJNAEKMHAK_TypeDefinitionIndex = 93074;

class FHJNAEKMHAK : public ::System::Object
{
public:
	static ::MoleMole::ConfigGalGameAvatarShow** StaticGet_EHGMDKHMGBG()
	{
		return (::MoleMole::ConfigGalGameAvatarShow**)Il2CppClass::FromTypeDefinitionIndex(FHJNAEKMHAK_TypeDefinitionIndex)->GetStaticField(0x3A670);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::AvatarShowSetting*>** StaticGet_DFCNCFFCOCC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::AvatarShowSetting*>**)Il2CppClass::FromTypeDefinitionIndex(FHJNAEKMHAK_TypeDefinitionIndex)->GetStaticField(0x3A678);
	}

	static ::MoleMole::AvatarShowSetting* AHOEHEDOEPN(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::AvatarShowSetting*(*)(::System::String*))((::PBYTE)hIl2Cpp + FHJNAEKMHAK_AHOEHEDOEPN_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FHJNAEKMHAK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::ConfigGalGameAvatarShow* EAGINELABEL()
	{
		return ((::MoleMole::ConfigGalGameAvatarShow*(*)())((::PBYTE)hIl2Cpp + FHJNAEKMHAK_EAGINELABEL_OFFSET))();
	}

	static ::MoleMole::GalGameFacialSetting* EBNEJLCABDK(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::GalGameFacialSetting*(*)(::System::String*))((::PBYTE)hIl2Cpp + FHJNAEKMHAK_EBNEJLCABDK_OFFSET))(GJAIDBBKNBF);
	}

	static ::MoleMole::UIAvatarCommonLightSetting* HCILGKDABAI()
	{
		return ((::MoleMole::UIAvatarCommonLightSetting*(*)())((::PBYTE)hIl2Cpp + FHJNAEKMHAK_HCILGKDABAI_OFFSET))();
	}

	static ::System::Void GENHFLBBOEM(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FHJNAEKMHAK_GENHFLBBOEM_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FHJNAEKMHAK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
