#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowNpc; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JGNKJAAMCLK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x18273E50)
#define JGNKJAAMCLK_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x18273CB0)
#define JGNKJAAMCLK_LAKNMKAIFFN_OFFSET UNITYSDK_OFFSET(0x18273EA0)
#define JGNKJAAMCLK_NGFMOGLMANK_OFFSET UNITYSDK_OFFSET(0x18274080)
#define JGNKJAAMCLK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x182743E0)

inline static constexpr unsigned int JGNKJAAMCLK_TypeDefinitionIndex = 76050;

class JGNKJAAMCLK : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigHollowNpc** StaticGet_HENLEPHPMJH()
	{
		return (::MoleMole::Config::ConfigHollowNpc**)Il2CppClass::FromTypeDefinitionIndex(JGNKJAAMCLK_TypeDefinitionIndex)->GetStaticField(0x3AF00);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGNKJAAMCLK_GNGJDGBAFNG_OFFSET))();
	}

	static ::MoleMole::Config::ConfigHollowNpc* LAKNMKAIFFN()
	{
		return ((::MoleMole::Config::ConfigHollowNpc*(*)())((::PBYTE)hIl2Cpp + JGNKJAAMCLK_LAKNMKAIFFN_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JGNKJAAMCLK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void NGFMOGLMANK(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JGNKJAAMCLK_NGFMOGLMANK_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + JGNKJAAMCLK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
