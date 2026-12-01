#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCityHollowMap; }
namespace MoleMole::Config { class HollowPosConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HJGEPNPCCCM_AFLLDECKAPK_OFFSET UNITYSDK_OFFSET(0xD000B80)
#define HJGEPNPCCCM_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0xD000960)
#define HJGEPNPCCCM_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0xD000870)
#define HJGEPNPCCCM_PGMGOPFBPJJ_OFFSET UNITYSDK_OFFSET(0xD000D60)

inline static constexpr unsigned int HJGEPNPCCCM_TypeDefinitionIndex = 64140;

class HJGEPNPCCCM : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigCityHollowMap** StaticGet_MAIKHCDDGFM()
	{
		return (::MoleMole::Config::ConfigCityHollowMap**)Il2CppClass::FromTypeDefinitionIndex(HJGEPNPCCCM_TypeDefinitionIndex)->GetStaticField(0x3DFB0);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + HJGEPNPCCCM_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigCityHollowMap* AFLLDECKAPK()
	{
		return ((::MoleMole::Config::ConfigCityHollowMap*(*)())((::PBYTE)hIl2Cpp + HJGEPNPCCCM_AFLLDECKAPK_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + HJGEPNPCCCM_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::HollowPosConfig* PGMGOPFBPJJ(::System::Int32 AOJLHECMLDH, ::System::Int32 GMLMGEHKFNI)
	{
		return ((::MoleMole::Config::HollowPosConfig*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HJGEPNPCCCM_PGMGOPFBPJJ_OFFSET))(AOJLHECMLDH, GMLMGEHKFNI);
	}
};
