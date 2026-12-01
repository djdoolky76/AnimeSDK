#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCLJJOMFFBF;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define ICHBNAELJMF___C_BGPFFFOMAKJ_OFFSET UNITYSDK_OFFSET(0x18B37B20)
#define ICHBNAELJMF___C_IOFKKGEPAND_OFFSET UNITYSDK_OFFSET(0x18B37B10)
#define ICHBNAELJMF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B37AC0)
#define ICHBNAELJMF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18B37B00)

inline static constexpr unsigned int ICHBNAELJMF___c_TypeDefinitionIndex = 46342;

class ICHBNAELJMF___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__10_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ICHBNAELJMF___c_TypeDefinitionIndex)->GetStaticField(0x540A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ICHBNAELJMF___c_TypeDefinitionIndex)->GetStaticField(0x540A8);
	}
	static ::System::Action_1<::DCLJJOMFFBF*>** StaticGet___9__10_0()
	{
		return (::System::Action_1<::DCLJJOMFFBF*>**)Il2CppClass::FromTypeDefinitionIndex(ICHBNAELJMF___c_TypeDefinitionIndex)->GetStaticField(0x540B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICHBNAELJMF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF___C__CTOR_OFFSET))(this);
	}

	::System::Void IOFKKGEPAND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF___C_IOFKKGEPAND_OFFSET))(this);
	}

	::System::Void BGPFFFOMAKJ(::DCLJJOMFFBF* HJOFMOMMPIH)
	{
		return ((::System::Void(*)(::PVOID, ::DCLJJOMFFBF*))((::PBYTE)hIl2Cpp + ICHBNAELJMF___C_BGPFFFOMAKJ_OFFSET))(this, HJOFMOMMPIH);
	}
};
