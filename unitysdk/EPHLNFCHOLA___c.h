#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPHLNFCHOLA_LIEHDAGGEMM;
namespace System { template <typename T> class Comparison_1; }

#define EPHLNFCHOLA___C_FEMCLABLFNE_OFFSET UNITYSDK_OFFSET(0x17D05360)
#define EPHLNFCHOLA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17D05310)
#define EPHLNFCHOLA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17D05350)

inline static constexpr unsigned int EPHLNFCHOLA___c_TypeDefinitionIndex = 63210;

class EPHLNFCHOLA___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__54_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EPHLNFCHOLA___c_TypeDefinitionIndex)->GetStaticField(0x53020);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EPHLNFCHOLA___c_TypeDefinitionIndex)->GetStaticField(0x53028);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPHLNFCHOLA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHLNFCHOLA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FEMCLABLFNE(::EPHLNFCHOLA_LIEHDAGGEMM* PCFDCCAFEGO, ::EPHLNFCHOLA_LIEHDAGGEMM* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::EPHLNFCHOLA_LIEHDAGGEMM*, ::EPHLNFCHOLA_LIEHDAGGEMM*))((::PBYTE)hIl2Cpp + EPHLNFCHOLA___C_FEMCLABLFNE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
