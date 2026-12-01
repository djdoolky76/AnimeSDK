#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HGCFGBNDBAD___C_AEFJDFCNNOJ_OFFSET UNITYSDK_OFFSET(0x178B6260)
#define HGCFGBNDBAD___C_KDPENGIAKEE_OFFSET UNITYSDK_OFFSET(0x178B6270)
#define HGCFGBNDBAD___C_KHDDGGGDFFH_OFFSET UNITYSDK_OFFSET(0x178B6250)
#define HGCFGBNDBAD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x178B6200)
#define HGCFGBNDBAD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x178B6240)

inline static constexpr unsigned int HGCFGBNDBAD___c_TypeDefinitionIndex = 41014;

class HGCFGBNDBAD___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__121_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HGCFGBNDBAD___c_TypeDefinitionIndex)->GetStaticField(0x46770);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HGCFGBNDBAD___c_TypeDefinitionIndex)->GetStaticField(0x46778);
	}
	static ::System::Action** StaticGet___9__121_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HGCFGBNDBAD___c_TypeDefinitionIndex)->GetStaticField(0x46780);
	}
	static ::System::Action** StaticGet___9__121_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HGCFGBNDBAD___c_TypeDefinitionIndex)->GetStaticField(0x46788);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGCFGBNDBAD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCFGBNDBAD___C__CTOR_OFFSET))(this);
	}

	::System::Void KHDDGGGDFFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCFGBNDBAD___C_KHDDGGGDFFH_OFFSET))(this);
	}

	::System::Void AEFJDFCNNOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCFGBNDBAD___C_AEFJDFCNNOJ_OFFSET))(this);
	}

	::System::Void KDPENGIAKEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCFGBNDBAD___C_KDPENGIAKEE_OFFSET))(this);
	}
};
