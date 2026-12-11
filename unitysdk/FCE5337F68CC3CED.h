#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EE586E026E563046.h"

namespace BCC77EA52BE9BAAA { class A6E721DD1A3DA831; }
namespace UnityEngine { class Texture2D; }

#define FCE5337F68CC3CED_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x9E1E3B0)
#define FCE5337F68CC3CED_E76B4ACE44349AFD_OFFSET UNITYSDK_OFFSET(0x9E1E1B0)
#define FCE5337F68CC3CED__CCTOR_OFFSET UNITYSDK_OFFSET(0x9E1E110)

inline static constexpr unsigned int FCE5337F68CC3CED_TypeDefinitionIndex = 23066;

class FCE5337F68CC3CED : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_A23FEE8765B17E92()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FCE5337F68CC3CED_TypeDefinitionIndex)->GetStaticField(0x6D20, 1);
	}
	static ::System::Int32* StaticGet_B2393F5A5B33961B()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FCE5337F68CC3CED_TypeDefinitionIndex)->GetStaticField(0x6D24, 1);
	}
	static ::System::Int32* StaticGet_BC87735D8715AC5A()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FCE5337F68CC3CED_TypeDefinitionIndex)->GetStaticField(0x6D28, 1);
	}
	static ::System::Int32* StaticGet_FBCD6E354942CB00()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FCE5337F68CC3CED_TypeDefinitionIndex)->GetStaticField(0x6D2C, 1);
	}
	static ::System::Int32* StaticGet_AAD5B556AC340254()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FCE5337F68CC3CED_TypeDefinitionIndex)->GetStaticField(0x6D30, 1);
	}
	static ::System::Int32* StaticGet_FB1C4453B5FB9945()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FCE5337F68CC3CED_TypeDefinitionIndex)->GetStaticField(0x6D34, 1);
	}
	// static const ::System::String* B7CBE802E367E2D2; // 0x0
	// static const ::System::String* BE972ED091759F56; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCE5337F68CC3CED__CCTOR_OFFSET))();
	}

	static ::System::Boolean E76B4ACE44349AFD(::EE586E026E563046 BF26EA03752C66BC, ::System::Int32 BA879A9D33268238, ::System::Int32 EA539D4BDAE760D6, ::BCC77EA52BE9BAAA::A6E721DD1A3DA831* B9CED1A291FD842E)
	{
		return ((::System::Boolean(*)(::EE586E026E563046, ::System::Int32, ::System::Int32, ::BCC77EA52BE9BAAA::A6E721DD1A3DA831*))((::PBYTE)hIl2Cpp + FCE5337F68CC3CED_E76B4ACE44349AFD_OFFSET))(BF26EA03752C66BC, BA879A9D33268238, EA539D4BDAE760D6, B9CED1A291FD842E);
	}

	static ::System::Boolean A8B27057BAA3CFC7(::EE586E026E563046 BF26EA03752C66BC, ::UnityEngine::Texture2D* AE7895170E3B3A38)
	{
		return ((::System::Boolean(*)(::EE586E026E563046, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + FCE5337F68CC3CED_A8B27057BAA3CFC7_OFFSET))(BF26EA03752C66BC, AE7895170E3B3A38);
	}
};
