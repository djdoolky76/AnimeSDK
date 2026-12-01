#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Level/OverrideScenePerformDelayConfig.h"

namespace MoleMole::Config { class CutScenePerformConfig; }
namespace MoleMole::Config { class IScenePerformConfig; }
namespace MoleMole::Config { class SceneAvatarCutSceneConfig; }
namespace MoleMole::Config { class SceneEntityCutSceneConfig; }
namespace MoleMole::Config { class ScenePerformConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDIIFNJFALG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x191F9230)
#define DDIIFNJFALG_GKIICMBOMPD_OFFSET UNITYSDK_OFFSET(0x191F9630)
#define DDIIFNJFALG_KKADIANPMLE_OFFSET UNITYSDK_OFFSET(0x191F8DD0)
#define DDIIFNJFALG_MIKAFOOEEMM_OFFSET UNITYSDK_OFFSET(0x191F9450)
#define DDIIFNJFALG_NMNCAKPIHEE_OFFSET UNITYSDK_OFFSET(0x191F99A0)
#define DDIIFNJFALG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x191F9140)
#define DDIIFNJFALG_PPJBPANCGPC_OFFSET UNITYSDK_OFFSET(0x191F9D40)

inline static constexpr unsigned int DDIIFNJFALG_TypeDefinitionIndex = 91976;

class DDIIFNJFALG : public ::System::Object
{
public:
	static ::MoleMole::Config::ScenePerformConfig** StaticGet_PALGJCDBCDD()
	{
		return (::MoleMole::Config::ScenePerformConfig**)Il2CppClass::FromTypeDefinitionIndex(DDIIFNJFALG_TypeDefinitionIndex)->GetStaticField(0x43740);
	}

	static ::MoleMole::Config::SceneAvatarCutSceneConfig* KKADIANPMLE(::System::Int32 CHFGNCBBFPF, ::MoleMole::Level::OverrideScenePerformDelayConfig& KMDCEKGFMFL)
	{
		return ((::MoleMole::Config::SceneAvatarCutSceneConfig*(*)(::System::Int32, ::MoleMole::Level::OverrideScenePerformDelayConfig&))((::PBYTE)hIl2Cpp + DDIIFNJFALG_KKADIANPMLE_OFFSET))(CHFGNCBBFPF, KMDCEKGFMFL);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DDIIFNJFALG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ScenePerformConfig* MIKAFOOEEMM()
	{
		return ((::MoleMole::Config::ScenePerformConfig*(*)())((::PBYTE)hIl2Cpp + DDIIFNJFALG_MIKAFOOEEMM_OFFSET))();
	}

	static ::MoleMole::Config::SceneEntityCutSceneConfig* GKIICMBOMPD(::System::Int32 DICAEFHJCJB)
	{
		return ((::MoleMole::Config::SceneEntityCutSceneConfig*(*)(::System::Int32))((::PBYTE)hIl2Cpp + DDIIFNJFALG_GKIICMBOMPD_OFFSET))(DICAEFHJCJB);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Config::IScenePerformConfig*>* NMNCAKPIHEE(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::IScenePerformConfig*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + DDIIFNJFALG_NMNCAKPIHEE_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DDIIFNJFALG_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::CutScenePerformConfig* PPJBPANCGPC(::System::String* DILINKKEEJB)
	{
		return ((::MoleMole::Config::CutScenePerformConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + DDIIFNJFALG_PPJBPANCGPC_OFFSET))(DILINKKEEJB);
	}
};
