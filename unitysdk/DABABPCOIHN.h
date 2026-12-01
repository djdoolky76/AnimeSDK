#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTempleLevelUp; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DABABPCOIHN_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16F75F40)
#define DABABPCOIHN_MKEJODBMDJP_OFFSET UNITYSDK_OFFSET(0x16F75C70)
#define DABABPCOIHN_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16F75E50)
#define DABABPCOIHN__CTOR_OFFSET UNITYSDK_OFFSET(0x16F75C60)

inline static constexpr unsigned int DABABPCOIHN_TypeDefinitionIndex = 92444;

class DABABPCOIHN : public ::System::Object
{
public:
	static ::MoleMole::ConfigTempleLevelUp** StaticGet_HEECIIONKJC()
	{
		return (::MoleMole::ConfigTempleLevelUp**)Il2CppClass::FromTypeDefinitionIndex(DABABPCOIHN_TypeDefinitionIndex)->GetStaticField(0x32DD0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DABABPCOIHN__CTOR_OFFSET))(this);
	}

	static ::MoleMole::ConfigTempleLevelUp* MKEJODBMDJP()
	{
		return ((::MoleMole::ConfigTempleLevelUp*(*)())((::PBYTE)hIl2Cpp + DABABPCOIHN_MKEJODBMDJP_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DABABPCOIHN_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DABABPCOIHN_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
