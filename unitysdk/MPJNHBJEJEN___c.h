#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJDNJBAKMKD;
namespace System { template <typename T> class Comparison_1; }

#define MPJNHBJEJEN___C_DPCLDJJDDJJ_OFFSET UNITYSDK_OFFSET(0x10854E90)
#define MPJNHBJEJEN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x10854E40)
#define MPJNHBJEJEN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10854E80)

inline static constexpr unsigned int MPJNHBJEJEN___c_TypeDefinitionIndex = 80773;

class MPJNHBJEJEN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MPJNHBJEJEN___c_TypeDefinitionIndex)->GetStaticField(0x54320);
	}
	static ::System::Comparison_1<::KJDNJBAKMKD*>** StaticGet___9__9_0()
	{
		return (::System::Comparison_1<::KJDNJBAKMKD*>**)Il2CppClass::FromTypeDefinitionIndex(MPJNHBJEJEN___c_TypeDefinitionIndex)->GetStaticField(0x54328);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPJNHBJEJEN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJNHBJEJEN___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DPCLDJJDDJJ(::KJDNJBAKMKD* PCFDCCAFEGO, ::KJDNJBAKMKD* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::KJDNJBAKMKD*, ::KJDNJBAKMKD*))((::PBYTE)hIl2Cpp + MPJNHBJEJEN___C_DPCLDJJDDJJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
