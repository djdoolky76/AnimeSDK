#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNKDILCGJPM_KKAHJOFFPAH;
namespace System { template <typename T> class Comparison_1; }

#define BNKDILCGJPM___C_AAGNKLCCMGJ_OFFSET UNITYSDK_OFFSET(0x126C1E00)
#define BNKDILCGJPM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x126C1DB0)
#define BNKDILCGJPM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x126C1DF0)

inline static constexpr unsigned int BNKDILCGJPM___c_TypeDefinitionIndex = 92497;

class BNKDILCGJPM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BNKDILCGJPM___c_TypeDefinitionIndex)->GetStaticField(0x45E20);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__38_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BNKDILCGJPM___c_TypeDefinitionIndex)->GetStaticField(0x45E28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNKDILCGJPM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKDILCGJPM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 AAGNKLCCMGJ(::BNKDILCGJPM_KKAHJOFFPAH* PCFDCCAFEGO, ::BNKDILCGJPM_KKAHJOFFPAH* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::BNKDILCGJPM_KKAHJOFFPAH*, ::BNKDILCGJPM_KKAHJOFFPAH*))((::PBYTE)hIl2Cpp + BNKDILCGJPM___C_AAGNKLCCMGJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
