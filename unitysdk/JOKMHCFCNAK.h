#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUINewMap; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JOKMHCFCNAK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1811E170)
#define JOKMHCFCNAK_JBJKHAFNMNM_OFFSET UNITYSDK_OFFSET(0x1811E3A0)
#define JOKMHCFCNAK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1811E580)

inline static constexpr unsigned int JOKMHCFCNAK_TypeDefinitionIndex = 40186;

class JOKMHCFCNAK : public ::System::Object
{
public:
	static ::MoleMole::ConfigUINewMap** StaticGet_CDCLOIGLOPB()
	{
		return (::MoleMole::ConfigUINewMap**)Il2CppClass::FromTypeDefinitionIndex(JOKMHCFCNAK_TypeDefinitionIndex)->GetStaticField(0x3B010);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JOKMHCFCNAK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::ConfigUINewMap* JBJKHAFNMNM()
	{
		return ((::MoleMole::ConfigUINewMap*(*)())((::PBYTE)hIl2Cpp + JOKMHCFCNAK_JBJKHAFNMNM_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + JOKMHCFCNAK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
