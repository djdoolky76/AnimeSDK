#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoNPCCrowdPlatModelComponent;
namespace System { template <typename T> class Action_1; }

#define AOAEMOEHDJO___C_BLAGJIGHJLJ_OFFSET UNITYSDK_OFFSET(0x18DB40B0)
#define AOAEMOEHDJO___C_HKCCFCJIELH_OFFSET UNITYSDK_OFFSET(0x18DB3F80)
#define AOAEMOEHDJO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18DB3F30)
#define AOAEMOEHDJO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18DB3F70)

inline static constexpr unsigned int AOAEMOEHDJO___c_TypeDefinitionIndex = 57254;

class AOAEMOEHDJO___c : public ::System::Object
{
public:
	static ::System::Action_1<::MonoNPCCrowdPlatModelComponent*>** StaticGet___9__10_2()
	{
		return (::System::Action_1<::MonoNPCCrowdPlatModelComponent*>**)Il2CppClass::FromTypeDefinitionIndex(AOAEMOEHDJO___c_TypeDefinitionIndex)->GetStaticField(0x310B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AOAEMOEHDJO___c_TypeDefinitionIndex)->GetStaticField(0x310B8);
	}
	static ::System::Action_1<::MonoNPCCrowdPlatModelComponent*>** StaticGet___9__10_0()
	{
		return (::System::Action_1<::MonoNPCCrowdPlatModelComponent*>**)Il2CppClass::FromTypeDefinitionIndex(AOAEMOEHDJO___c_TypeDefinitionIndex)->GetStaticField(0x310C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AOAEMOEHDJO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO___C__CTOR_OFFSET))(this);
	}

	::System::Void HKCCFCJIELH(::MonoNPCCrowdPlatModelComponent* LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoNPCCrowdPlatModelComponent*))((::PBYTE)hIl2Cpp + AOAEMOEHDJO___C_HKCCFCJIELH_OFFSET))(this, LIAKPCCGNHN);
	}

	::System::Void BLAGJIGHJLJ(::MonoNPCCrowdPlatModelComponent* LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoNPCCrowdPlatModelComponent*))((::PBYTE)hIl2Cpp + AOAEMOEHDJO___C_BLAGJIGHJLJ_OFFSET))(this, LIAKPCCGNHN);
	}
};
