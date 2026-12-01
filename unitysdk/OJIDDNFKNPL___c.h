#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define OJIDDNFKNPL___C_LHJJGJEBJNJ_OFFSET UNITYSDK_OFFSET(0x15902770)
#define OJIDDNFKNPL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15902720)
#define OJIDDNFKNPL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15902760)

inline static constexpr unsigned int OJIDDNFKNPL___c_TypeDefinitionIndex = 65340;

class OJIDDNFKNPL___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Boolean>** StaticGet___9__47_0()
	{
		return (::System::Comparison_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(OJIDDNFKNPL___c_TypeDefinitionIndex)->GetStaticField(0x40050);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OJIDDNFKNPL___c_TypeDefinitionIndex)->GetStaticField(0x40058);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJIDDNFKNPL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIDDNFKNPL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 LHJJGJEBJNJ(::System::Boolean PCFDCCAFEGO, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + OJIDDNFKNPL___C_LHJJGJEBJNJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
