#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineDataExtra; }
namespace MoleMole { class TimelineDataExtra; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PLNLDPFCHEF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1CA89C00)
#define PLNLDPFCHEF_CHLIJCIFCEF_OFFSET UNITYSDK_OFFSET(0x1CA8A110)
#define PLNLDPFCHEF_CIHALALILKH_OFFSET UNITYSDK_OFFSET(0x1CA8A9D0)
#define PLNLDPFCHEF_CPOJHNNEMID_OFFSET UNITYSDK_OFFSET(0x1CA89C50)
#define PLNLDPFCHEF_FJKDKJGNKPF_OFFSET UNITYSDK_OFFSET(0x1CA89ED0)
#define PLNLDPFCHEF_GHCMPPNONEL_OFFSET UNITYSDK_OFFSET(0x1CA89970)
#define PLNLDPFCHEF_MIAAOGCJDAE_OFFSET UNITYSDK_OFFSET(0x1CA8B0B0)
#define PLNLDPFCHEF_MLKGPDPHCJN_OFFSET UNITYSDK_OFFSET(0x1CA8AE70)
#define PLNLDPFCHEF_NPMLBFJFILB_OFFSET UNITYSDK_OFFSET(0x1CA899C0)
#define PLNLDPFCHEF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1CA8AD40)
#define PLNLDPFCHEF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CA89960)

inline static constexpr unsigned int PLNLDPFCHEF_TypeDefinitionIndex = 66100;

class PLNLDPFCHEF : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::TimelineDataExtra*>** StaticGet_BBEOEKHACMF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::TimelineDataExtra*>**)Il2CppClass::FromTypeDefinitionIndex(PLNLDPFCHEF_TypeDefinitionIndex)->GetStaticField(0x53AB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLNLDPFCHEF__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::TimelineDataExtra*>* GHCMPPNONEL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::TimelineDataExtra*>*(*)())((::PBYTE)hIl2Cpp + PLNLDPFCHEF_GHCMPPNONEL_OFFSET))();
	}

	static ::System::Boolean NPMLBFJFILB(::MoleMole::TimelineDataExtra* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::MoleMole::TimelineDataExtra*))((::PBYTE)hIl2Cpp + PLNLDPFCHEF_NPMLBFJFILB_OFFSET))(PHHDCIKMJBO);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PLNLDPFCHEF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean FJKDKJGNKPF(::MoleMole::TimelineDataExtra* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::MoleMole::TimelineDataExtra*))((::PBYTE)hIl2Cpp + PLNLDPFCHEF_FJKDKJGNKPF_OFFSET))(PHHDCIKMJBO);
	}

	static ::System::Void CPOJHNNEMID(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PLNLDPFCHEF_CPOJHNNEMID_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void CHLIJCIFCEF(::System::Collections::Generic::List_1<::MoleMole::ConfigTimelineDataExtra*>* BBNFPGDFEGC)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::ConfigTimelineDataExtra*>*))((::PBYTE)hIl2Cpp + PLNLDPFCHEF_CHLIJCIFCEF_OFFSET))(BBNFPGDFEGC);
	}

	static ::MoleMole::TimelineDataExtra* CIHALALILKH(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::TimelineDataExtra*(*)(::System::String*))((::PBYTE)hIl2Cpp + PLNLDPFCHEF_CIHALALILKH_OFFSET))(GEDEKPELOLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + PLNLDPFCHEF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Boolean MLKGPDPHCJN(::MoleMole::TimelineDataExtra* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::MoleMole::TimelineDataExtra*))((::PBYTE)hIl2Cpp + PLNLDPFCHEF_MLKGPDPHCJN_OFFSET))(PHHDCIKMJBO);
	}

	static ::System::Boolean MIAAOGCJDAE(::MoleMole::TimelineDataExtra* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::MoleMole::TimelineDataExtra*))((::PBYTE)hIl2Cpp + PLNLDPFCHEF_MIAAOGCJDAE_OFFSET))(PHHDCIKMJBO);
	}
};
