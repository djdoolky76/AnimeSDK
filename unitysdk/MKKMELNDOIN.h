#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/LevelEndType.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { template <typename T1, typename T2> class TwoDiffValue_2; }
namespace MoleMole::Config { class ConfigLevelEndCameraEffect; }
namespace MoleMole::Config { class ConfigLevelEndPerform; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKKMELNDOIN_BCBFLCAJNKO_OFFSET UNITYSDK_OFFSET(0x16BAFD40)
#define MKKMELNDOIN_BFDFNIEAAEB_OFFSET UNITYSDK_OFFSET(0x16BAF8E0)
#define MKKMELNDOIN_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16BAF660)
#define MKKMELNDOIN_EDDMIFBCJCA_OFFSET UNITYSDK_OFFSET(0x16BAFF30)
#define MKKMELNDOIN_EIHLHFLJPLD_OFFSET UNITYSDK_OFFSET(0x16BAE710)
#define MKKMELNDOIN_FAIKMEINKBO_OFFSET UNITYSDK_OFFSET(0x16BAEAE0)
#define MKKMELNDOIN_GOAJABPGCMF_OFFSET UNITYSDK_OFFSET(0x16BAFB70)
#define MKKMELNDOIN_KNGNKIDHNKM_OFFSET UNITYSDK_OFFSET(0x16BAECD0)
#define MKKMELNDOIN_NPFKIAMFACC_OFFSET UNITYSDK_OFFSET(0x16BAEEC0)
#define MKKMELNDOIN_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16BAF560)
#define MKKMELNDOIN_OEANJNHFGPP_1_OFFSET UNITYSDK_OFFSET(0x16BAF890)
#define MKKMELNDOIN_OEANJNHFGPP_OFFSET UNITYSDK_OFFSET(0x16BAF130)
#define MKKMELNDOIN_PNPHGFNGOOF_OFFSET UNITYSDK_OFFSET(0x16BAE900)

inline static constexpr unsigned int MKKMELNDOIN_TypeDefinitionIndex = 73365;

class MKKMELNDOIN : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigLevelEndPerform** StaticGet_ALGBODIJHHD()
	{
		return (::MoleMole::Config::ConfigLevelEndPerform**)Il2CppClass::FromTypeDefinitionIndex(MKKMELNDOIN_TypeDefinitionIndex)->GetStaticField(0x41980);
	}

	static ::System::Single EIHLHFLJPLD()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MKKMELNDOIN_EIHLHFLJPLD_OFFSET))();
	}

	static ::MoleMole::Config::ConfigLevelEndPerform* PNPHGFNGOOF()
	{
		return ((::MoleMole::Config::ConfigLevelEndPerform*(*)())((::PBYTE)hIl2Cpp + MKKMELNDOIN_PNPHGFNGOOF_OFFSET))();
	}

	static ::System::Single FAIKMEINKBO()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MKKMELNDOIN_FAIKMEINKBO_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Config::MaterialPropertyType>* KNGNKIDHNKM()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::MaterialPropertyType>*(*)())((::PBYTE)hIl2Cpp + MKKMELNDOIN_KNGNKIDHNKM_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLevelEndCameraEffect*>* NPFKIAMFACC(::MoleMole::Config::LevelEndType ADIHLPAHAIC)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLevelEndCameraEffect*>*(*)(::MoleMole::Config::LevelEndType))((::PBYTE)hIl2Cpp + MKKMELNDOIN_NPFKIAMFACC_OFFSET))(ADIHLPAHAIC);
	}

	static ::System::String* OEANJNHFGPP(::MoleMole::Config::LevelEndType ADIHLPAHAIC, ::System::UInt32 FLKCGOPHICL, ::System::String* EJEGKLOKJGA)
	{
		return ((::System::String*(*)(::MoleMole::Config::LevelEndType, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MKKMELNDOIN_OEANJNHFGPP_OFFSET))(ADIHLPAHAIC, FLKCGOPHICL, EJEGKLOKJGA);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MKKMELNDOIN_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::String* OEANJNHFGPP_1(::MoleMole::Config::LevelEndType ADIHLPAHAIC)
	{
		return ((::System::String*(*)(::MoleMole::Config::LevelEndType))((::PBYTE)hIl2Cpp + MKKMELNDOIN_OEANJNHFGPP_1_OFFSET))(ADIHLPAHAIC);
	}

	static ::System::Single BFDFNIEAAEB(::MoleMole::Config::LevelEndType FDHOCDPLANL)
	{
		return ((::System::Single(*)(::MoleMole::Config::LevelEndType))((::PBYTE)hIl2Cpp + MKKMELNDOIN_BFDFNIEAAEB_OFFSET))(FDHOCDPLANL);
	}

	static ::System::Single GOAJABPGCMF()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MKKMELNDOIN_GOAJABPGCMF_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MKKMELNDOIN_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean BCBFLCAJNKO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MKKMELNDOIN_BCBFLCAJNKO_OFFSET))();
	}

	static ::MoleMole::TwoDiffValue_2<::System::String*, ::System::Boolean>* EDDMIFBCJCA(::MoleMole::Config::LevelEndType ADIHLPAHAIC)
	{
		return ((::MoleMole::TwoDiffValue_2<::System::String*, ::System::Boolean>*(*)(::MoleMole::Config::LevelEndType))((::PBYTE)hIl2Cpp + MKKMELNDOIN_EDDMIFBCJCA_OFFSET))(ADIHLPAHAIC);
	}
};
