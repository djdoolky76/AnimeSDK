#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class TagLibraryConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BALBIKNBGEF_AEJMAHNGCEK_OFFSET UNITYSDK_OFFSET(0x13722D40)
#define BALBIKNBGEF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x137231B0)
#define BALBIKNBGEF_IINJGHBEKHE_OFFSET UNITYSDK_OFFSET(0x13722B60)
#define BALBIKNBGEF_MNLNLMGNEGL_OFFSET UNITYSDK_OFFSET(0x137233D0)
#define BALBIKNBGEF_NMDEHMIAMNE_OFFSET UNITYSDK_OFFSET(0x13723750)
#define BALBIKNBGEF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x137230C0)

inline static constexpr unsigned int BALBIKNBGEF_TypeDefinitionIndex = 43591;

class BALBIKNBGEF : public ::System::Object
{
public:
	static ::MoleMole::Config::TagLibraryConfig** StaticGet_HLHOPAJCBFP()
	{
		return (::MoleMole::Config::TagLibraryConfig**)Il2CppClass::FromTypeDefinitionIndex(BALBIKNBGEF_TypeDefinitionIndex)->GetStaticField(0x38F40);
	}

	static ::MoleMole::Config::TagLibraryConfig* IINJGHBEKHE()
	{
		return ((::MoleMole::Config::TagLibraryConfig*(*)())((::PBYTE)hIl2Cpp + BALBIKNBGEF_IINJGHBEKHE_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::String*>* AEJMAHNGCEK(::System::String* LGKDABNIGNK)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BALBIKNBGEF_AEJMAHNGCEK_OFFSET))(LGKDABNIGNK);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + BALBIKNBGEF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* MNLNLMGNEGL(::System::String* LGKDABNIGNK)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BALBIKNBGEF_MNLNLMGNEGL_OFFSET))(LGKDABNIGNK);
	}

	static ::System::Void NMDEHMIAMNE(::MoleMole::Config::TagLibraryConfig* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::TagLibraryConfig*))((::PBYTE)hIl2Cpp + BALBIKNBGEF_NMDEHMIAMNE_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BALBIKNBGEF_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
