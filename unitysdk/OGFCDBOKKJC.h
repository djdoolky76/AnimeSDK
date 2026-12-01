#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HollowEntityLayerMaskConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OGFCDBOKKJC_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1489C450)
#define OGFCDBOKKJC_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x1489C2E0)
#define OGFCDBOKKJC_JLHDIJCNELF_OFFSET UNITYSDK_OFFSET(0x1489C660)
#define OGFCDBOKKJC_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1489C840)

inline static constexpr unsigned int OGFCDBOKKJC_TypeDefinitionIndex = 72868;

class OGFCDBOKKJC : public ::System::Object
{
public:
	static ::MoleMole::HollowEntityLayerMaskConfig** StaticGet_BMGHOAPOMMH()
	{
		return (::MoleMole::HollowEntityLayerMaskConfig**)Il2CppClass::FromTypeDefinitionIndex(OGFCDBOKKJC_TypeDefinitionIndex)->GetStaticField(0x3CAB0);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGFCDBOKKJC_GNGJDGBAFNG_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + OGFCDBOKKJC_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::HollowEntityLayerMaskConfig* JLHDIJCNELF()
	{
		return ((::MoleMole::HollowEntityLayerMaskConfig*(*)())((::PBYTE)hIl2Cpp + OGFCDBOKKJC_JLHDIJCNELF_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + OGFCDBOKKJC_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
