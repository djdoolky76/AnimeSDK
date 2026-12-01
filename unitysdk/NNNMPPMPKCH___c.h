#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigGalGameAvatarShow; }
namespace System { template <typename T> class Func_1; }

#define NNNMPPMPKCH___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x11F00250)
#define NNNMPPMPKCH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11F00200)
#define NNNMPPMPKCH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11F00240)

inline static constexpr unsigned int NNNMPPMPKCH___c_TypeDefinitionIndex = 75971;

class NNNMPPMPKCH___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::ConfigGalGameAvatarShow*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::MoleMole::ConfigGalGameAvatarShow*>**)Il2CppClass::FromTypeDefinitionIndex(NNNMPPMPKCH___c_TypeDefinitionIndex)->GetStaticField(0x428E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NNNMPPMPKCH___c_TypeDefinitionIndex)->GetStaticField(0x428E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNNMPPMPKCH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNNMPPMPKCH___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigGalGameAvatarShow* ANKEOMONFBP()
	{
		return ((::MoleMole::ConfigGalGameAvatarShow*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNNMPPMPKCH___C_ANKEOMONFBP_OFFSET))(this);
	}
};
