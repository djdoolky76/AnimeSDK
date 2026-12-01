#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowTimeRewind; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GNKOCIEIFMK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x18BE5AD0)
#define GNKOCIEIFMK_EGENJNPGLCJ_OFFSET UNITYSDK_OFFSET(0x18BE5750)
#define GNKOCIEIFMK_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x18BE5930)
#define GNKOCIEIFMK_NGFMOGLMANK_OFFSET UNITYSDK_OFFSET(0x18BE5B20)
#define GNKOCIEIFMK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x18BE5E80)

inline static constexpr unsigned int GNKOCIEIFMK_TypeDefinitionIndex = 62272;

class GNKOCIEIFMK : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigHollowTimeRewind** StaticGet_HKPCNEDMMFM()
	{
		return (::MoleMole::Config::ConfigHollowTimeRewind**)Il2CppClass::FromTypeDefinitionIndex(GNKOCIEIFMK_TypeDefinitionIndex)->GetStaticField(0x33A60);
	}

	static ::MoleMole::Config::ConfigHollowTimeRewind* EGENJNPGLCJ()
	{
		return ((::MoleMole::Config::ConfigHollowTimeRewind*(*)())((::PBYTE)hIl2Cpp + GNKOCIEIFMK_EGENJNPGLCJ_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + GNKOCIEIFMK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void NGFMOGLMANK(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + GNKOCIEIFMK_NGFMOGLMANK_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + GNKOCIEIFMK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GNKOCIEIFMK_GNGJDGBAFNG_OFFSET))();
	}
};
