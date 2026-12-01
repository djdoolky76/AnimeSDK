#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MAGEMNPKIHD;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define KLHEPKCMBNH___C_DAEKBKCIIKK_OFFSET UNITYSDK_OFFSET(0x18146470)
#define KLHEPKCMBNH___C_LEIJFIDPNCL_OFFSET UNITYSDK_OFFSET(0x181462B0)
#define KLHEPKCMBNH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18146260)
#define KLHEPKCMBNH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x181462A0)

inline static constexpr unsigned int KLHEPKCMBNH___c_TypeDefinitionIndex = 51983;

class KLHEPKCMBNH___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__2_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KLHEPKCMBNH___c_TypeDefinitionIndex)->GetStaticField(0x41650);
	}
	static ::System::Action_1<::MAGEMNPKIHD*>** StaticGet___9__1_0()
	{
		return (::System::Action_1<::MAGEMNPKIHD*>**)Il2CppClass::FromTypeDefinitionIndex(KLHEPKCMBNH___c_TypeDefinitionIndex)->GetStaticField(0x41658);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KLHEPKCMBNH___c_TypeDefinitionIndex)->GetStaticField(0x41660);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLHEPKCMBNH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHEPKCMBNH___C__CTOR_OFFSET))(this);
	}

	::System::Void LEIJFIDPNCL(::MAGEMNPKIHD* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::MAGEMNPKIHD*))((::PBYTE)hIl2Cpp + KLHEPKCMBNH___C_LEIJFIDPNCL_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void DAEKBKCIIKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHEPKCMBNH___C_DAEKBKCIIKK_OFFSET))(this);
	}
};
