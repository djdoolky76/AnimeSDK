#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class OverlayOutlineCollectionConfig; }
namespace MoleMole::Config { class OverlayOutlineConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FEGGIBDGMBD_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17B72460)
#define FEGGIBDGMBD_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x17B72920)
#define FEGGIBDGMBD_KELDNFCDEHJ_OFFSET UNITYSDK_OFFSET(0x17B72680)
#define FEGGIBDGMBD_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17B72B00)

inline static constexpr unsigned int FEGGIBDGMBD_TypeDefinitionIndex = 66965;

class FEGGIBDGMBD : public ::System::Object
{
public:
	static ::MoleMole::Config::OverlayOutlineCollectionConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::OverlayOutlineCollectionConfig**)Il2CppClass::FromTypeDefinitionIndex(FEGGIBDGMBD_TypeDefinitionIndex)->GetStaticField(0x4AB00);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FEGGIBDGMBD_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Boolean KELDNFCDEHJ(::System::String* GJAIDBBKNBF, ::MoleMole::Config::OverlayOutlineConfig*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::OverlayOutlineConfig*&))((::PBYTE)hIl2Cpp + FEGGIBDGMBD_KELDNFCDEHJ_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::MoleMole::Config::OverlayOutlineCollectionConfig* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::OverlayOutlineCollectionConfig*(*)())((::PBYTE)hIl2Cpp + FEGGIBDGMBD_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single GMDFPPPNGLF, ::System::Action_1<::System::Single>* HMPCJHEOLNJ, ::System::Action_1<::System::String*>* JPHOHPOBAHE, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FEGGIBDGMBD_OALFCBHCICA_OFFSET))(GMDFPPPNGLF, HMPCJHEOLNJ, JPHOHPOBAHE, NEMKIJAJPDC);
	}
};
