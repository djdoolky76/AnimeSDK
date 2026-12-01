#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAbilityTarget; }
namespace MoleMole::Config { class ConfigAbilityTargetData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define INECDDFANPL_ALAGJHGDONA_OFFSET UNITYSDK_OFFSET(0x1623EF50)
#define INECDDFANPL_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1623ECD0)
#define INECDDFANPL_JGJPJBLLMNN_OFFSET UNITYSDK_OFFSET(0x1623F1D0)
#define INECDDFANPL_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1623EBE0)
#define INECDDFANPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1623EBD0)

inline static constexpr unsigned int INECDDFANPL_TypeDefinitionIndex = 51237;

class INECDDFANPL : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigAbilityTarget*>** StaticGet_JPPJDAPKDKK()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigAbilityTarget*>**)Il2CppClass::FromTypeDefinitionIndex(INECDDFANPL_TypeDefinitionIndex)->GetStaticField(0x50940);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INECDDFANPL__CTOR_OFFSET))(this);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + INECDDFANPL_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + INECDDFANPL_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigAbilityTarget* ALAGJHGDONA(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigAbilityTarget*(*)(::System::String*))((::PBYTE)hIl2Cpp + INECDDFANPL_ALAGJHGDONA_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void JGJPJBLLMNN(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigAbilityTargetData*>* JCHCBLPEJOH)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigAbilityTargetData*>*))((::PBYTE)hIl2Cpp + INECDDFANPL_JGJPJBLLMNN_OFFSET))(JCHCBLPEJOH);
	}
};
