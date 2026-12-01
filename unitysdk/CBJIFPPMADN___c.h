#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CBJIFPPMADN___C_BLNBEOJFJOO_OFFSET UNITYSDK_OFFSET(0x17BC3200)
#define CBJIFPPMADN___C_ONAGNBLKCDP_OFFSET UNITYSDK_OFFSET(0x17BC3210)
#define CBJIFPPMADN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BC31B0)
#define CBJIFPPMADN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC31F0)

inline static constexpr unsigned int CBJIFPPMADN___c_TypeDefinitionIndex = 54403;

class CBJIFPPMADN___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__9_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CBJIFPPMADN___c_TypeDefinitionIndex)->GetStaticField(0x4D610);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CBJIFPPMADN___c_TypeDefinitionIndex)->GetStaticField(0x4D618);
	}
	static ::System::Action** StaticGet___9__9_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CBJIFPPMADN___c_TypeDefinitionIndex)->GetStaticField(0x4D620);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBJIFPPMADN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJIFPPMADN___C__CTOR_OFFSET))(this);
	}

	::System::Void BLNBEOJFJOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJIFPPMADN___C_BLNBEOJFJOO_OFFSET))(this);
	}

	::System::Void ONAGNBLKCDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJIFPPMADN___C_ONAGNBLKCDP_OFFSET))(this);
	}
};
