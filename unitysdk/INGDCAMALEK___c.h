#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KCCPPJIFENG;
namespace System { template <typename T> class Comparison_1; }

#define INGDCAMALEK___C_PDGBNAGOOFF_OFFSET UNITYSDK_OFFSET(0x1C8FBA20)
#define INGDCAMALEK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C8FB9D0)
#define INGDCAMALEK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C8FBA10)

inline static constexpr unsigned int INGDCAMALEK___c_TypeDefinitionIndex = 84640;

class INGDCAMALEK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(INGDCAMALEK___c_TypeDefinitionIndex)->GetStaticField(0x44030);
	}
	static ::System::Comparison_1<::KCCPPJIFENG*>** StaticGet___9__6_0()
	{
		return (::System::Comparison_1<::KCCPPJIFENG*>**)Il2CppClass::FromTypeDefinitionIndex(INGDCAMALEK___c_TypeDefinitionIndex)->GetStaticField(0x44038);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INGDCAMALEK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INGDCAMALEK___C__CTOR_OFFSET))(this);
	}

	::System::Int32 PDGBNAGOOFF(::KCCPPJIFENG* PCFDCCAFEGO, ::KCCPPJIFENG* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::KCCPPJIFENG*, ::KCCPPJIFENG*))((::PBYTE)hIl2Cpp + INGDCAMALEK___C_PDGBNAGOOFF_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
