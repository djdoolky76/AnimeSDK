#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIWeapon; }
namespace MoleMole::Config { class WeaponInfo; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PLAPJECCINN_AFLLDECKAPK_OFFSET UNITYSDK_OFFSET(0x18E70520)
#define PLAPJECCINN_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x18E707F0)
#define PLAPJECCINN_KMNGHFFDIBM_OFFSET UNITYSDK_OFFSET(0x18E70A10)
#define PLAPJECCINN_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x18E70700)
#define PLAPJECCINN__CTOR_OFFSET UNITYSDK_OFFSET(0x18E70510)

inline static constexpr unsigned int PLAPJECCINN_TypeDefinitionIndex = 79980;

class PLAPJECCINN : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigUIWeapon** StaticGet_MAIKHCDDGFM()
	{
		return (::MoleMole::Config::ConfigUIWeapon**)Il2CppClass::FromTypeDefinitionIndex(PLAPJECCINN_TypeDefinitionIndex)->GetStaticField(0x38B00);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLAPJECCINN__CTOR_OFFSET))(this);
	}

	static ::MoleMole::Config::ConfigUIWeapon* AFLLDECKAPK()
	{
		return ((::MoleMole::Config::ConfigUIWeapon*(*)())((::PBYTE)hIl2Cpp + PLAPJECCINN_AFLLDECKAPK_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + PLAPJECCINN_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PLAPJECCINN_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::WeaponInfo* KMNGHFFDIBM(::System::Int32 MGBJAJHOKAD)
	{
		return ((::MoleMole::Config::WeaponInfo*(*)(::System::Int32))((::PBYTE)hIl2Cpp + PLAPJECCINN_KMNGHFFDIBM_OFFSET))(MGBJAJHOKAD);
	}
};
