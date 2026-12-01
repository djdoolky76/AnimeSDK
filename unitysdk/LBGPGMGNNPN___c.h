#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EAJFAMNLABL;
namespace MoleMole { class UIControllerContextBase; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define LBGPGMGNNPN___C_IGBOGNJEKNO_OFFSET UNITYSDK_OFFSET(0x13F27390)
#define LBGPGMGNNPN___C_OICLHIPBDJN_OFFSET UNITYSDK_OFFSET(0x13F27310)
#define LBGPGMGNNPN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F272C0)
#define LBGPGMGNNPN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13F27300)

inline static constexpr unsigned int LBGPGMGNNPN___c_TypeDefinitionIndex = 77194;

class LBGPGMGNNPN___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::UIControllerContextBase*>** StaticGet___9__15_8()
	{
		return (::System::Func_1<::MoleMole::UIControllerContextBase*>**)Il2CppClass::FromTypeDefinitionIndex(LBGPGMGNNPN___c_TypeDefinitionIndex)->GetStaticField(0x53350);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LBGPGMGNNPN___c_TypeDefinitionIndex)->GetStaticField(0x53358);
	}
	static ::System::Action_1<::EAJFAMNLABL*>** StaticGet___9__15_10()
	{
		return (::System::Action_1<::EAJFAMNLABL*>**)Il2CppClass::FromTypeDefinitionIndex(LBGPGMGNNPN___c_TypeDefinitionIndex)->GetStaticField(0x53360);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBGPGMGNNPN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGPGMGNNPN___C__CTOR_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* OICLHIPBDJN()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGPGMGNNPN___C_OICLHIPBDJN_OFFSET))(this);
	}

	::System::Void IGBOGNJEKNO(::EAJFAMNLABL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::EAJFAMNLABL*))((::PBYTE)hIl2Cpp + LBGPGMGNNPN___C_IGBOGNJEKNO_OFFSET))(this, KGJJFADDCOI);
	}
};
