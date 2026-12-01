#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OIDPEOMLAOB;
namespace System { template <typename T> class Action_1; }

#define IBGFADKGGJE___C_CMGDFOBJNGO_OFFSET UNITYSDK_OFFSET(0x18B2BEF0)
#define IBGFADKGGJE___C_JENPPGJMMEG_OFFSET UNITYSDK_OFFSET(0x18B2BFB0)
#define IBGFADKGGJE___C_OEBMFPBCHCI_OFFSET UNITYSDK_OFFSET(0x18B2BF50)
#define IBGFADKGGJE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B2BEA0)
#define IBGFADKGGJE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18B2BEE0)

inline static constexpr unsigned int IBGFADKGGJE___c_TypeDefinitionIndex = 58204;

class IBGFADKGGJE___c : public ::System::Object
{
public:
	static ::System::Action_1<::OIDPEOMLAOB*>** StaticGet___9__158_0()
	{
		return (::System::Action_1<::OIDPEOMLAOB*>**)Il2CppClass::FromTypeDefinitionIndex(IBGFADKGGJE___c_TypeDefinitionIndex)->GetStaticField(0x54080);
	}
	static ::System::Action_1<::System::UInt32>** StaticGet___9__194_0()
	{
		return (::System::Action_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(IBGFADKGGJE___c_TypeDefinitionIndex)->GetStaticField(0x54088);
	}
	static ::System::Action_1<::OIDPEOMLAOB*>** StaticGet___9__159_0()
	{
		return (::System::Action_1<::OIDPEOMLAOB*>**)Il2CppClass::FromTypeDefinitionIndex(IBGFADKGGJE___c_TypeDefinitionIndex)->GetStaticField(0x54090);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IBGFADKGGJE___c_TypeDefinitionIndex)->GetStaticField(0x54098);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IBGFADKGGJE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBGFADKGGJE___C__CTOR_OFFSET))(this);
	}

	::System::Void CMGDFOBJNGO(::OIDPEOMLAOB* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::OIDPEOMLAOB*))((::PBYTE)hIl2Cpp + IBGFADKGGJE___C_CMGDFOBJNGO_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void OEBMFPBCHCI(::OIDPEOMLAOB* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::OIDPEOMLAOB*))((::PBYTE)hIl2Cpp + IBGFADKGGJE___C_OEBMFPBCHCI_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void JENPPGJMMEG(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IBGFADKGGJE___C_JENPPGJMMEG_OFFSET))(this, JDJHONKJOHM);
	}
};
