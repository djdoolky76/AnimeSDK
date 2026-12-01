#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineData; }
namespace MoleMole { class TimelineData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LHIPDJIHPAK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1599DE50)
#define LHIPDJIHPAK_CIHALALILKH_OFFSET UNITYSDK_OFFSET(0x1599E1D0)
#define LHIPDJIHPAK_GHCMPPNONEL_OFFSET UNITYSDK_OFFSET(0x1599E450)
#define LHIPDJIHPAK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1599E0E0)
#define LHIPDJIHPAK_PBFGLEJJGEF_OFFSET UNITYSDK_OFFSET(0x1599D6D0)
#define LHIPDJIHPAK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1599D6C0)

inline static constexpr unsigned int LHIPDJIHPAK_TypeDefinitionIndex = 76722;

class LHIPDJIHPAK : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::TimelineData*>** StaticGet_BBEOEKHACMF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::TimelineData*>**)Il2CppClass::FromTypeDefinitionIndex(LHIPDJIHPAK_TypeDefinitionIndex)->GetStaticField(0x44460);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHIPDJIHPAK__CCTOR_OFFSET))();
	}

	static ::System::Void PBFGLEJJGEF(::System::Collections::Generic::List_1<::MoleMole::ConfigTimelineData*>* BBNFPGDFEGC)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::ConfigTimelineData*>*))((::PBYTE)hIl2Cpp + LHIPDJIHPAK_PBFGLEJJGEF_OFFSET))(BBNFPGDFEGC);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LHIPDJIHPAK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LHIPDJIHPAK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::TimelineData* CIHALALILKH(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::TimelineData*(*)(::System::String*))((::PBYTE)hIl2Cpp + LHIPDJIHPAK_CIHALALILKH_OFFSET))(GEDEKPELOLI);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::TimelineData*>* GHCMPPNONEL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::TimelineData*>*(*)())((::PBYTE)hIl2Cpp + LHIPDJIHPAK_GHCMPPNONEL_OFFSET))();
	}
};
