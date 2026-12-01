#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFJLEOKLOOC;
namespace System { class Action; }
namespace System { template <typename T> class Comparison_1; }

#define OLOPNNECPFE___C_DCGBKHJLJDN_OFFSET UNITYSDK_OFFSET(0x14D4FF60)
#define OLOPNNECPFE___C_ILEMBIFLFKA_OFFSET UNITYSDK_OFFSET(0x14D51D20)
#define OLOPNNECPFE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D4FF10)
#define OLOPNNECPFE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4FF50)

inline static constexpr unsigned int OLOPNNECPFE___c_TypeDefinitionIndex = 49866;

class OLOPNNECPFE___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::AFJLEOKLOOC*>** StaticGet___9__23_0()
	{
		return (::System::Comparison_1<::AFJLEOKLOOC*>**)Il2CppClass::FromTypeDefinitionIndex(OLOPNNECPFE___c_TypeDefinitionIndex)->GetStaticField(0x38770);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OLOPNNECPFE___c_TypeDefinitionIndex)->GetStaticField(0x38778);
	}
	static ::System::Action** StaticGet___9__42_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OLOPNNECPFE___c_TypeDefinitionIndex)->GetStaticField(0x38780);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLOPNNECPFE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE___C__CTOR_OFFSET))(this);
	}

	::System::Void DCGBKHJLJDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE___C_DCGBKHJLJDN_OFFSET))(this);
	}

	::System::Int32 ILEMBIFLFKA(::AFJLEOKLOOC* KMNMBHBFMAD, ::AFJLEOKLOOC* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::AFJLEOKLOOC*, ::AFJLEOKLOOC*))((::PBYTE)hIl2Cpp + OLOPNNECPFE___C_ILEMBIFLFKA_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
