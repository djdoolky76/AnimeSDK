#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EE586E026E563046.h"

namespace UnityEngine { class Texture2D; }

#define E9F55252714E69B2_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xD4E2520)
#define E9F55252714E69B2__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4E24B0)

inline static constexpr unsigned int E9F55252714E69B2_TypeDefinitionIndex = 18836;

class E9F55252714E69B2 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_BC87735D8715AC5A()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E9F55252714E69B2_TypeDefinitionIndex)->GetStaticField(0x967C, 1);
	}
	static ::System::Int32* StaticGet_AAD5B556AC340254()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E9F55252714E69B2_TypeDefinitionIndex)->GetStaticField(0x9680, 1);
	}
	static ::System::Int32* StaticGet_A23FEE8765B17E92()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E9F55252714E69B2_TypeDefinitionIndex)->GetStaticField(0x9684, 1);
	}
	static ::System::Int32* StaticGet_B2393F5A5B33961B()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E9F55252714E69B2_TypeDefinitionIndex)->GetStaticField(0x9688, 1);
	}
	// static const ::System::String* B7CBE802E367E2D2; // 0x0
	// static const ::System::String* BE972ED091759F56; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E9F55252714E69B2__CCTOR_OFFSET))();
	}

	static ::System::Boolean A8B27057BAA3CFC7(::EE586E026E563046 BF26EA03752C66BC, ::UnityEngine::Texture2D* AE7895170E3B3A38)
	{
		return ((::System::Boolean(*)(::EE586E026E563046, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + E9F55252714E69B2_A8B27057BAA3CFC7_OFFSET))(BF26EA03752C66BC, AE7895170E3B3A38);
	}
};
