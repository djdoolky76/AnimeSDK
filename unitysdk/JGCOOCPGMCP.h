#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class LevelGlobalCounterstrokeConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JGCOOCPGMCP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1C915BE0)
#define JGCOOCPGMCP_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x1C915ED0)
#define JGCOOCPGMCP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1C9160B0)
#define JGCOOCPGMCP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C915BD0)

inline static constexpr unsigned int JGCOOCPGMCP_TypeDefinitionIndex = 74529;

class JGCOOCPGMCP : public ::System::Object
{
public:
	static ::MoleMole::Config::LevelGlobalCounterstrokeConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::LevelGlobalCounterstrokeConfig**)Il2CppClass::FromTypeDefinitionIndex(JGCOOCPGMCP_TypeDefinitionIndex)->GetStaticField(0x46AD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGCOOCPGMCP__CCTOR_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JGCOOCPGMCP_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::LevelGlobalCounterstrokeConfig* DLBDKJIEIIM()
	{
		return ((::MoleMole::Config::LevelGlobalCounterstrokeConfig*(*)())((::PBYTE)hIl2Cpp + JGCOOCPGMCP_DLBDKJIEIIM_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + JGCOOCPGMCP_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
