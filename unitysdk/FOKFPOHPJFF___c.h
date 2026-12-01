#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FOKFPOHPJFF___C_ACJAPEDIPPO_OFFSET UNITYSDK_OFFSET(0x160521F0)
#define FOKFPOHPJFF___C_ECFKHDGIOMM_OFFSET UNITYSDK_OFFSET(0x160521D0)
#define FOKFPOHPJFF___C_IHABNCKDOOO_OFFSET UNITYSDK_OFFSET(0x160521E0)
#define FOKFPOHPJFF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16052180)
#define FOKFPOHPJFF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x160521C0)

inline static constexpr unsigned int FOKFPOHPJFF___c_TypeDefinitionIndex = 65161;

class FOKFPOHPJFF___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__234_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF___c_TypeDefinitionIndex)->GetStaticField(0x4AD50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF___c_TypeDefinitionIndex)->GetStaticField(0x4AD58);
	}
	static ::System::Action** StaticGet___9__235_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF___c_TypeDefinitionIndex)->GetStaticField(0x4AD60);
	}
	static ::System::Action** StaticGet___9__236_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF___c_TypeDefinitionIndex)->GetStaticField(0x4AD68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOKFPOHPJFF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF___C__CTOR_OFFSET))(this);
	}

	::System::Void ECFKHDGIOMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF___C_ECFKHDGIOMM_OFFSET))(this);
	}

	::System::Void IHABNCKDOOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF___C_IHABNCKDOOO_OFFSET))(this);
	}

	::System::Void ACJAPEDIPPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF___C_ACJAPEDIPPO_OFFSET))(this);
	}
};
