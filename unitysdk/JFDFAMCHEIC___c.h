#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPMGFBODIPH;
namespace System { template <typename T> class Comparison_1; }

#define JFDFAMCHEIC___C_KDCDGFKIDAJ_OFFSET UNITYSDK_OFFSET(0x1A08DF80)
#define JFDFAMCHEIC___C_LBGOKJIINMA_OFFSET UNITYSDK_OFFSET(0x1A08DFE0)
#define JFDFAMCHEIC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A08DF30)
#define JFDFAMCHEIC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A08DF70)

inline static constexpr unsigned int JFDFAMCHEIC___c_TypeDefinitionIndex = 71527;

class JFDFAMCHEIC___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__24_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JFDFAMCHEIC___c_TypeDefinitionIndex)->GetStaticField(0x48E30);
	}
	static ::System::Comparison_1<::LPMGFBODIPH*>** StaticGet___9__12_0()
	{
		return (::System::Comparison_1<::LPMGFBODIPH*>**)Il2CppClass::FromTypeDefinitionIndex(JFDFAMCHEIC___c_TypeDefinitionIndex)->GetStaticField(0x48E38);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JFDFAMCHEIC___c_TypeDefinitionIndex)->GetStaticField(0x48E40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JFDFAMCHEIC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFDFAMCHEIC___C__CTOR_OFFSET))(this);
	}

	::System::Int32 KDCDGFKIDAJ(::LPMGFBODIPH* PCFDCCAFEGO, ::LPMGFBODIPH* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::LPMGFBODIPH*, ::LPMGFBODIPH*))((::PBYTE)hIl2Cpp + JFDFAMCHEIC___C_KDCDGFKIDAJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 LBGOKJIINMA(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JFDFAMCHEIC___C_LBGOKJIINMA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
