#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NNACNCEGLBP__CCTOR_OFFSET UNITYSDK_OFFSET(0x108848F0)

inline static constexpr unsigned int NNACNCEGLBP_TypeDefinitionIndex = 40558;

class NNACNCEGLBP : public ::System::Object
{
public:
	static ::System::String** StaticGet_GBKHFPHLNNH()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NNACNCEGLBP_TypeDefinitionIndex)->GetStaticField(0x4E6C0);
	}
	static ::System::String** StaticGet_JFHAJNLOHEP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NNACNCEGLBP_TypeDefinitionIndex)->GetStaticField(0x4E6C8);
	}
	static ::System::String** StaticGet_ALJGEHNBOFN()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NNACNCEGLBP_TypeDefinitionIndex)->GetStaticField(0x4E6D0);
	}
	static ::System::String** StaticGet_NLJOLJMDLBI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NNACNCEGLBP_TypeDefinitionIndex)->GetStaticField(0x4E6D8);
	}
	static ::System::String** StaticGet_AHLCLMMAMDH()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NNACNCEGLBP_TypeDefinitionIndex)->GetStaticField(0x4E6E0);
	}
	static ::System::String** StaticGet_OOLJJAOBABH()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NNACNCEGLBP_TypeDefinitionIndex)->GetStaticField(0x4E6E8);
	}
	static ::System::String** StaticGet_BELOADOAEAF()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NNACNCEGLBP_TypeDefinitionIndex)->GetStaticField(0x4E6F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNACNCEGLBP__CCTOR_OFFSET))();
	}
};
