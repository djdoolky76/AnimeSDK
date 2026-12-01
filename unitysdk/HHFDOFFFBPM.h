#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAraTrail; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HHFDOFFFBPM_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16009240)
#define HHFDOFFFBPM_NDFEDNINDLI_OFFSET UNITYSDK_OFFSET(0x16009670)
#define HHFDOFFFBPM_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16009560)
#define HHFDOFFFBPM__CCTOR_OFFSET UNITYSDK_OFFSET(0x160091A0)

inline static constexpr unsigned int HHFDOFFFBPM_TypeDefinitionIndex = 66299;

class HHFDOFFFBPM : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigAraTrail*>** StaticGet_OPOHGNLEAEC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigAraTrail*>**)Il2CppClass::FromTypeDefinitionIndex(HHFDOFFFBPM_TypeDefinitionIndex)->GetStaticField(0x3DF40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHFDOFFFBPM__CCTOR_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + HHFDOFFFBPM_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + HHFDOFFFBPM_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigAraTrail* NDFEDNINDLI(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigAraTrail*(*)(::System::String*))((::PBYTE)hIl2Cpp + HHFDOFFFBPM_NDFEDNINDLI_OFFSET))(GJAIDBBKNBF);
	}
};
