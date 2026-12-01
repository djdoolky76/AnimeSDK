#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCharacterAttachment; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FCKEAGHNHLJ_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1348A850)
#define FCKEAGHNHLJ_ELNKKMGPDEH_OFFSET UNITYSDK_OFFSET(0x1348AA60)
#define FCKEAGHNHLJ_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1348AC40)

inline static constexpr unsigned int FCKEAGHNHLJ_TypeDefinitionIndex = 47512;

class FCKEAGHNHLJ : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCharacterAttachment*>** StaticGet_ELPDECCHNFI()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCharacterAttachment*>**)Il2CppClass::FromTypeDefinitionIndex(FCKEAGHNHLJ_TypeDefinitionIndex)->GetStaticField(0x46400);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FCKEAGHNHLJ_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCharacterAttachment*>* ELNKKMGPDEH()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCharacterAttachment*>*(*)())((::PBYTE)hIl2Cpp + FCKEAGHNHLJ_ELNKKMGPDEH_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FCKEAGHNHLJ_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
