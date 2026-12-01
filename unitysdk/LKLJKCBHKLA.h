#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardInteract; }
namespace MoleMole::Config { class ConfigHollowInteractBase; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LKLJKCBHKLA_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14DC2CA0)
#define LKLJKCBHKLA_EHLNICBLAME_OFFSET UNITYSDK_OFFSET(0x14DC2CF0)
#define LKLJKCBHKLA_ELHKMGIBDPB_OFFSET UNITYSDK_OFFSET(0x14DC2EF0)
#define LKLJKCBHKLA_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x14DC29D0)
#define LKLJKCBHKLA_KDDNONCCEHH_OFFSET UNITYSDK_OFFSET(0x14DC27F0)
#define LKLJKCBHKLA_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14DC2B70)
#define LKLJKCBHKLA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC27E0)

inline static constexpr unsigned int LKLJKCBHKLA_TypeDefinitionIndex = 77406;

class LKLJKCBHKLA : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigHollowChessboardInteract** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigHollowChessboardInteract**)Il2CppClass::FromTypeDefinitionIndex(LKLJKCBHKLA_TypeDefinitionIndex)->GetStaticField(0x444B0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLJKCBHKLA__CTOR_OFFSET))(this);
	}

	static ::MoleMole::Config::ConfigHollowChessboardInteract* KDDNONCCEHH()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardInteract*(*)())((::PBYTE)hIl2Cpp + LKLJKCBHKLA_KDDNONCCEHH_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LKLJKCBHKLA_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHollowInteractBase*>* EHLNICBLAME()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHollowInteractBase*>*(*)())((::PBYTE)hIl2Cpp + LKLJKCBHKLA_EHLNICBLAME_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LKLJKCBHKLA_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void ELHKMGIBDPB(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LKLJKCBHKLA_ELHKMGIBDPB_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKLJKCBHKLA_GNGJDGBAFNG_OFFSET))();
	}
};
