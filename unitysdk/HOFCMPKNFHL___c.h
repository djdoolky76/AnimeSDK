#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFJLEOKLOOC;
namespace System { template <typename T> class Comparison_1; }

#define HOFCMPKNFHL___C_IHLMFEBBCKA_OFFSET UNITYSDK_OFFSET(0x18DD4A90)
#define HOFCMPKNFHL___C_LAIDHOMCFJO_OFFSET UNITYSDK_OFFSET(0x18DD4B70)
#define HOFCMPKNFHL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18DD4A40)
#define HOFCMPKNFHL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18DD4A80)

inline static constexpr unsigned int HOFCMPKNFHL___c_TypeDefinitionIndex = 95563;

class HOFCMPKNFHL___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::AFJLEOKLOOC*>** StaticGet___9__7_0()
	{
		return (::System::Comparison_1<::AFJLEOKLOOC*>**)Il2CppClass::FromTypeDefinitionIndex(HOFCMPKNFHL___c_TypeDefinitionIndex)->GetStaticField(0x34020);
	}
	static ::System::Comparison_1<::AFJLEOKLOOC*>** StaticGet___9__10_0()
	{
		return (::System::Comparison_1<::AFJLEOKLOOC*>**)Il2CppClass::FromTypeDefinitionIndex(HOFCMPKNFHL___c_TypeDefinitionIndex)->GetStaticField(0x34028);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HOFCMPKNFHL___c_TypeDefinitionIndex)->GetStaticField(0x34030);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOFCMPKNFHL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFCMPKNFHL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 IHLMFEBBCKA(::AFJLEOKLOOC* KMNMBHBFMAD, ::AFJLEOKLOOC* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::AFJLEOKLOOC*, ::AFJLEOKLOOC*))((::PBYTE)hIl2Cpp + HOFCMPKNFHL___C_IHLMFEBBCKA_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}

	::System::Int32 LAIDHOMCFJO(::AFJLEOKLOOC* KMNMBHBFMAD, ::AFJLEOKLOOC* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::AFJLEOKLOOC*, ::AFJLEOKLOOC*))((::PBYTE)hIl2Cpp + HOFCMPKNFHL___C_LAIDHOMCFJO_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
