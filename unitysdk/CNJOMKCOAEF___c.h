#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAIGCDBBAPD;
namespace System { template <typename T> class Comparison_1; }

#define CNJOMKCOAEF___C_AEMMDKPNIPN_OFFSET UNITYSDK_OFFSET(0x16CF3530)
#define CNJOMKCOAEF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16CF34E0)
#define CNJOMKCOAEF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16CF3520)

inline static constexpr unsigned int CNJOMKCOAEF___c_TypeDefinitionIndex = 15435;

class CNJOMKCOAEF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CNJOMKCOAEF___c_TypeDefinitionIndex)->GetStaticField(0x7900);
	}
	static ::System::Comparison_1<::BAIGCDBBAPD*>** StaticGet___9__10_0()
	{
		return (::System::Comparison_1<::BAIGCDBBAPD*>**)Il2CppClass::FromTypeDefinitionIndex(CNJOMKCOAEF___c_TypeDefinitionIndex)->GetStaticField(0x7908);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNJOMKCOAEF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJOMKCOAEF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 AEMMDKPNIPN(::BAIGCDBBAPD* PCFDCCAFEGO, ::BAIGCDBBAPD* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::BAIGCDBBAPD*, ::BAIGCDBBAPD*))((::PBYTE)hIl2Cpp + CNJOMKCOAEF___C_AEMMDKPNIPN_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
