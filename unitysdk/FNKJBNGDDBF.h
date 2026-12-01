#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigDigibooEffect; }
namespace MoleMole { class ConfigDigibooEffect_EffectGroup; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FNKJBNGDDBF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17EE58B0)
#define FNKJBNGDDBF_EAKDPLAHFJA_OFFSET UNITYSDK_OFFSET(0x17EE5740)
#define FNKJBNGDDBF_LOLKIBCOJNE_OFFSET UNITYSDK_OFFSET(0x17EE5BA0)
#define FNKJBNGDDBF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17EE5DB0)

inline static constexpr unsigned int FNKJBNGDDBF_TypeDefinitionIndex = 41224;

class FNKJBNGDDBF : public ::System::Object
{
public:
	static ::MoleMole::ConfigDigibooEffect** StaticGet_ODPLPOJIGEB()
	{
		return (::MoleMole::ConfigDigibooEffect**)Il2CppClass::FromTypeDefinitionIndex(FNKJBNGDDBF_TypeDefinitionIndex)->GetStaticField(0x506B0);
	}

	static ::MoleMole::ConfigDigibooEffect* EAKDPLAHFJA()
	{
		return ((::MoleMole::ConfigDigibooEffect*(*)())((::PBYTE)hIl2Cpp + FNKJBNGDDBF_EAKDPLAHFJA_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI, ::System::Boolean ANFHPCOPDCJ)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + FNKJBNGDDBF_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI, ANFHPCOPDCJ);
	}

	static ::MoleMole::ConfigDigibooEffect_EffectGroup* LOLKIBCOJNE(::System::Int32 JBEJMHFDPDL)
	{
		return ((::MoleMole::ConfigDigibooEffect_EffectGroup*(*)(::System::Int32))((::PBYTE)hIl2Cpp + FNKJBNGDDBF_LOLKIBCOJNE_OFFSET))(JBEJMHFDPDL);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FNKJBNGDDBF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
