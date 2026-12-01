#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigHollowChessboardEntityBehavior; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MEPGMGJLCIF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15A69640)
#define MEPGMGJLCIF_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x15A69370)
#define MEPGMGJLCIF_KCGIFLMCJBN_OFFSET UNITYSDK_OFFSET(0x15A69190)
#define MEPGMGJLCIF_NGFMOGLMANK_OFFSET UNITYSDK_OFFSET(0x15A69690)
#define MEPGMGJLCIF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15A69510)

inline static constexpr unsigned int MEPGMGJLCIF_TypeDefinitionIndex = 41934;

class MEPGMGJLCIF : public ::System::Object
{
public:
	static ::MoleMole::ConfigHollowChessboardEntityBehavior** StaticGet_HOGJOODDJNG()
	{
		return (::MoleMole::ConfigHollowChessboardEntityBehavior**)Il2CppClass::FromTypeDefinitionIndex(MEPGMGJLCIF_TypeDefinitionIndex)->GetStaticField(0x3B670);
	}

	static ::MoleMole::ConfigHollowChessboardEntityBehavior* KCGIFLMCJBN()
	{
		return ((::MoleMole::ConfigHollowChessboardEntityBehavior*(*)())((::PBYTE)hIl2Cpp + MEPGMGJLCIF_KCGIFLMCJBN_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MEPGMGJLCIF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MEPGMGJLCIF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEPGMGJLCIF_GNGJDGBAFNG_OFFSET))();
	}

	static ::System::Void NGFMOGLMANK(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MEPGMGJLCIF_NGFMOGLMANK_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
