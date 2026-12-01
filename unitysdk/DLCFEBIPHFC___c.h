#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANFPECKEFAP;
class ECGKBFKDKFD;
namespace System { template <typename T> class Comparison_1; }

#define DLCFEBIPHFC___C_EDIMHIOBJPC_OFFSET UNITYSDK_OFFSET(0x14311670)
#define DLCFEBIPHFC___C_NGPPEFEIEFF_OFFSET UNITYSDK_OFFSET(0x143116C0)
#define DLCFEBIPHFC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14311620)
#define DLCFEBIPHFC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14311660)

inline static constexpr unsigned int DLCFEBIPHFC___c_TypeDefinitionIndex = 52947;

class DLCFEBIPHFC___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::ECGKBFKDKFD*>** StaticGet___9__12_0()
	{
		return (::System::Comparison_1<::ECGKBFKDKFD*>**)Il2CppClass::FromTypeDefinitionIndex(DLCFEBIPHFC___c_TypeDefinitionIndex)->GetStaticField(0x48500);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DLCFEBIPHFC___c_TypeDefinitionIndex)->GetStaticField(0x48508);
	}
	static ::System::Comparison_1<::ANFPECKEFAP*>** StaticGet___9__11_0()
	{
		return (::System::Comparison_1<::ANFPECKEFAP*>**)Il2CppClass::FromTypeDefinitionIndex(DLCFEBIPHFC___c_TypeDefinitionIndex)->GetStaticField(0x48510);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLCFEBIPHFC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCFEBIPHFC___C__CTOR_OFFSET))(this);
	}

	::System::Int32 EDIMHIOBJPC(::ANFPECKEFAP* PCFDCCAFEGO, ::ANFPECKEFAP* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::ANFPECKEFAP*, ::ANFPECKEFAP*))((::PBYTE)hIl2Cpp + DLCFEBIPHFC___C_EDIMHIOBJPC_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 NGPPEFEIEFF(::ECGKBFKDKFD* PCFDCCAFEGO, ::ECGKBFKDKFD* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::ECGKBFKDKFD*, ::ECGKBFKDKFD*))((::PBYTE)hIl2Cpp + DLCFEBIPHFC___C_NGPPEFEIEFF_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
