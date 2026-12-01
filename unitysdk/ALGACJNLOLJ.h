#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIScripts; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ALGACJNLOLJ_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1370C820)
#define ALGACJNLOLJ_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1370CA50)
#define ALGACJNLOLJ_PBHHCENKFBO_OFFSET UNITYSDK_OFFSET(0x1370CB40)

inline static constexpr unsigned int ALGACJNLOLJ_TypeDefinitionIndex = 51850;

class ALGACJNLOLJ : public ::System::Object
{
public:
	static ::MoleMole::ConfigUIScripts** StaticGet_MKGDLAOPKPC()
	{
		return (::MoleMole::ConfigUIScripts**)Il2CppClass::FromTypeDefinitionIndex(ALGACJNLOLJ_TypeDefinitionIndex)->GetStaticField(0x40770);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ALGACJNLOLJ_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ALGACJNLOLJ_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::ConfigUIScripts* PBHHCENKFBO()
	{
		return ((::MoleMole::ConfigUIScripts*(*)())((::PBYTE)hIl2Cpp + ALGACJNLOLJ_PBHHCENKFBO_OFFSET))();
	}
};
