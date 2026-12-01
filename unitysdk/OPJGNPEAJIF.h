#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowPlayer; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OPJGNPEAJIF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1C5D64D0)
#define OPJGNPEAJIF_FFFPEEHHDAE_OFFSET UNITYSDK_OFFSET(0x1C5D6520)
#define OPJGNPEAJIF_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x1C5D6330)
#define OPJGNPEAJIF_NGFMOGLMANK_OFFSET UNITYSDK_OFFSET(0x1C5D6700)
#define OPJGNPEAJIF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1C5D6A60)

inline static constexpr unsigned int OPJGNPEAJIF_TypeDefinitionIndex = 91000;

class OPJGNPEAJIF : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigHollowPlayer** StaticGet_GNBMPAJMECP()
	{
		return (::MoleMole::Config::ConfigHollowPlayer**)Il2CppClass::FromTypeDefinitionIndex(OPJGNPEAJIF_TypeDefinitionIndex)->GetStaticField(0x42BA0);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPJGNPEAJIF_GNGJDGBAFNG_OFFSET))();
	}

	static ::MoleMole::Config::ConfigHollowPlayer* FFFPEEHHDAE()
	{
		return ((::MoleMole::Config::ConfigHollowPlayer*(*)())((::PBYTE)hIl2Cpp + OPJGNPEAJIF_FFFPEEHHDAE_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + OPJGNPEAJIF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + OPJGNPEAJIF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void NGFMOGLMANK(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + OPJGNPEAJIF_NGFMOGLMANK_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
