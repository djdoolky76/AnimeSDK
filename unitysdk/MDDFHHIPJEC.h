#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonsterSpecialIdleConfig; }
namespace MoleMole { class MonsterSpecialIdleEntry; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MDDFHHIPJEC_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1B0084D0)
#define MDDFHHIPJEC_DBMEHGPADNB_OFFSET UNITYSDK_OFFSET(0x1B0086F0)
#define MDDFHHIPJEC_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1B0083E0)

inline static constexpr unsigned int MDDFHHIPJEC_TypeDefinitionIndex = 94136;

class MDDFHHIPJEC : public ::System::Object
{
public:
	static ::MoleMole::MonsterSpecialIdleConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::MonsterSpecialIdleConfig**)Il2CppClass::FromTypeDefinitionIndex(MDDFHHIPJEC_TypeDefinitionIndex)->GetStaticField(0x3B630);
	}

	static ::System::Void OALFCBHCICA(::System::Single GMDFPPPNGLF, ::System::Action_1<::System::Single>* HMPCJHEOLNJ, ::System::Action_1<::System::String*>* JPHOHPOBAHE, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MDDFHHIPJEC_OALFCBHCICA_OFFSET))(GMDFPPPNGLF, HMPCJHEOLNJ, JPHOHPOBAHE, NEMKIJAJPDC);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MDDFHHIPJEC_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Boolean DBMEHGPADNB(::System::Int32 DICAEFHJCJB, ::System::Int32 DPFBONOOPFG, ::MoleMole::MonsterSpecialIdleEntry*& HFEKEOAHPJP)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::MoleMole::MonsterSpecialIdleEntry*&))((::PBYTE)hIl2Cpp + MDDFHHIPJEC_DBMEHGPADNB_OFFSET))(DICAEFHJCJB, DPFBONOOPFG, HFEKEOAHPJP);
	}
};
