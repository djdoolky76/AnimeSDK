#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GMJPPKDPNCD___C_PLMPOKEOEFG_OFFSET UNITYSDK_OFFSET(0x13BA92E0)
#define GMJPPKDPNCD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BA9290)
#define GMJPPKDPNCD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13BA92D0)

inline static constexpr unsigned int GMJPPKDPNCD___c_TypeDefinitionIndex = 94919;

class GMJPPKDPNCD___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__6_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GMJPPKDPNCD___c_TypeDefinitionIndex)->GetStaticField(0x3DDD0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GMJPPKDPNCD___c_TypeDefinitionIndex)->GetStaticField(0x3DDD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMJPPKDPNCD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJPPKDPNCD___C__CTOR_OFFSET))(this);
	}

	::System::Void PLMPOKEOEFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJPPKDPNCD___C_PLMPOKEOEFG_OFFSET))(this);
	}
};
