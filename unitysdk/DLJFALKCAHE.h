#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSceneSound; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DLJFALKCAHE_BKENFHFCLKB_OFFSET UNITYSDK_OFFSET(0x19653C50)
#define DLJFALKCAHE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x19653760)
#define DLJFALKCAHE_KIDOIOGEEKK_OFFSET UNITYSDK_OFFSET(0x19653580)
#define DLJFALKCAHE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x19653F50)
#define DLJFALKCAHE_OMAEIKJMGFM_OFFSET UNITYSDK_OFFSET(0x19653200)

inline static constexpr unsigned int DLJFALKCAHE_TypeDefinitionIndex = 73440;

class DLJFALKCAHE : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigSceneSound** StaticGet_PIGCKNIFBJJ()
	{
		return (::MoleMole::Config::ConfigSceneSound**)Il2CppClass::FromTypeDefinitionIndex(DLJFALKCAHE_TypeDefinitionIndex)->GetStaticField(0x33180);
	}

	static ::System::String* OMAEIKJMGFM(::System::String* BEKAKOHCCNL)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + DLJFALKCAHE_OMAEIKJMGFM_OFFSET))(BEKAKOHCCNL);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DLJFALKCAHE_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Single BKENFHFCLKB()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + DLJFALKCAHE_BKENFHFCLKB_OFFSET))();
	}

	static ::MoleMole::Config::ConfigSceneSound* KIDOIOGEEKK()
	{
		return ((::MoleMole::Config::ConfigSceneSound*(*)())((::PBYTE)hIl2Cpp + DLJFALKCAHE_KIDOIOGEEKK_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DLJFALKCAHE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
