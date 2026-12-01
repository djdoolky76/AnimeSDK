#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBKMPHHKOAL.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIFont; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Font; }

#define DGBKOKPHGFE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1AE663B0)
#define DGBKOKPHGFE_FDGLKKBOIBE_OFFSET UNITYSDK_OFFSET(0x1AE667E0)
#define DGBKOKPHGFE_FFAONCEJHKE_OFFSET UNITYSDK_OFFSET(0x1AE66650)
#define DGBKOKPHGFE_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1AE665D0)
#define DGBKOKPHGFE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1AE666D0)
#define DGBKOKPHGFE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AE66310)

inline static constexpr unsigned int DGBKOKPHGFE_TypeDefinitionIndex = 85205;

class DGBKOKPHGFE : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigUIFont** StaticGet_EBAMOPNOPPE()
	{
		return (::MoleMole::Config::ConfigUIFont**)Il2CppClass::FromTypeDefinitionIndex(DGBKOKPHGFE_TypeDefinitionIndex)->GetStaticField(0x52E70);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>** StaticGet_CDLGKGDGBCF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>**)Il2CppClass::FromTypeDefinitionIndex(DGBKOKPHGFE_TypeDefinitionIndex)->GetStaticField(0x52E78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGBKOKPHGFE__CCTOR_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DGBKOKPHGFE_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigUIFont* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigUIFont*(*)())((::PBYTE)hIl2Cpp + DGBKOKPHGFE_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void FFAONCEJHKE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGBKOKPHGFE_FFAONCEJHKE_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DGBKOKPHGFE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Boolean FDGLKKBOIBE(::System::String* MOLLIFHJMFN, ::MoleMole::LanguageType CMBHBJAPFNE, ::EBKMPHHKOAL EMMINOEFLIC, ::UnityEngine::Font*& KLPHLINECBC, ::System::Boolean PHCFHCJPCDJ)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::LanguageType, ::EBKMPHHKOAL, ::UnityEngine::Font*&, ::System::Boolean))((::PBYTE)hIl2Cpp + DGBKOKPHGFE_FDGLKKBOIBE_OFFSET))(MOLLIFHJMFN, CMBHBJAPFNE, EMMINOEFLIC, KLPHLINECBC, PHCFHCJPCDJ);
	}
};
