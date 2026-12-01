#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NNCMBNONPEK;
namespace System { template <typename T> class Action_1; }

#define OHHHNMENFII___C_CCLBAMAGEJN_OFFSET UNITYSDK_OFFSET(0x148A1E30)
#define OHHHNMENFII___C_KPNLGMOECJA_OFFSET UNITYSDK_OFFSET(0x148A1F50)
#define OHHHNMENFII___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x148A1DE0)
#define OHHHNMENFII___C__CTOR_OFFSET UNITYSDK_OFFSET(0x148A1E20)

inline static constexpr unsigned int OHHHNMENFII___c_TypeDefinitionIndex = 48087;

class OHHHNMENFII___c : public ::System::Object
{
public:
	static ::System::Action_1<::NNCMBNONPEK*>** StaticGet___9__16_0()
	{
		return (::System::Action_1<::NNCMBNONPEK*>**)Il2CppClass::FromTypeDefinitionIndex(OHHHNMENFII___c_TypeDefinitionIndex)->GetStaticField(0x386D0);
	}
	static ::System::Action_1<::NNCMBNONPEK*>** StaticGet___9__13_0()
	{
		return (::System::Action_1<::NNCMBNONPEK*>**)Il2CppClass::FromTypeDefinitionIndex(OHHHNMENFII___c_TypeDefinitionIndex)->GetStaticField(0x386D8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OHHHNMENFII___c_TypeDefinitionIndex)->GetStaticField(0x386E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHHHNMENFII___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHHNMENFII___C__CTOR_OFFSET))(this);
	}

	::System::Void CCLBAMAGEJN(::NNCMBNONPEK* PLMDEEMILMC)
	{
		return ((::System::Void(*)(::PVOID, ::NNCMBNONPEK*))((::PBYTE)hIl2Cpp + OHHHNMENFII___C_CCLBAMAGEJN_OFFSET))(this, PLMDEEMILMC);
	}

	::System::Void KPNLGMOECJA(::NNCMBNONPEK* PLMDEEMILMC)
	{
		return ((::System::Void(*)(::PVOID, ::NNCMBNONPEK*))((::PBYTE)hIl2Cpp + OHHHNMENFII___C_KPNLGMOECJA_OFFSET))(this, PLMDEEMILMC);
	}
};
