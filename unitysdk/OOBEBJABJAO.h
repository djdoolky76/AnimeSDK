#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonsterMappingConfig; }
namespace MoleMole { class MonsterMappingEntry; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OOBEBJABJAO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15048370)
#define OOBEBJABJAO_EIFBDBMDMAJ_OFFSET UNITYSDK_OFFSET(0x15048590)
#define OOBEBJABJAO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15048280)

inline static constexpr unsigned int OOBEBJABJAO_TypeDefinitionIndex = 78591;

class OOBEBJABJAO : public ::System::Object
{
public:
	static ::MoleMole::MonsterMappingConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::MonsterMappingConfig**)Il2CppClass::FromTypeDefinitionIndex(OOBEBJABJAO_TypeDefinitionIndex)->GetStaticField(0x456D0);
	}

	static ::System::Void OALFCBHCICA(::System::Single GMDFPPPNGLF, ::System::Action_1<::System::Single>* HMPCJHEOLNJ, ::System::Action_1<::System::String*>* JPHOHPOBAHE, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + OOBEBJABJAO_OALFCBHCICA_OFFSET))(GMDFPPPNGLF, HMPCJHEOLNJ, JPHOHPOBAHE, NEMKIJAJPDC);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + OOBEBJABJAO_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Boolean EIFBDBMDMAJ(::System::Int32 DICAEFHJCJB, ::System::Int32 NEHBKNAHKAA, ::MoleMole::MonsterMappingEntry*& HFEKEOAHPJP)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::MoleMole::MonsterMappingEntry*&))((::PBYTE)hIl2Cpp + OOBEBJABJAO_EIFBDBMDMAJ_OFFSET))(DICAEFHJCJB, NEHBKNAHKAA, HFEKEOAHPJP);
	}
};
