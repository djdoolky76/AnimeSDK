#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIFLHGAPBFA;
namespace System { template <typename T> class Predicate_1; }

#define HEAENFEGMGD___C_BIOOFFPABOE_OFFSET UNITYSDK_OFFSET(0x1461EA70)
#define HEAENFEGMGD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1461EA20)
#define HEAENFEGMGD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1461EA60)

inline static constexpr unsigned int HEAENFEGMGD___c_TypeDefinitionIndex = 73483;

class HEAENFEGMGD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HEAENFEGMGD___c_TypeDefinitionIndex)->GetStaticField(0x43E00);
	}
	static ::System::Predicate_1<::JIFLHGAPBFA*>** StaticGet___9__5_1()
	{
		return (::System::Predicate_1<::JIFLHGAPBFA*>**)Il2CppClass::FromTypeDefinitionIndex(HEAENFEGMGD___c_TypeDefinitionIndex)->GetStaticField(0x43E08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEAENFEGMGD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEAENFEGMGD___C__CTOR_OFFSET))(this);
	}

	::System::Boolean BIOOFFPABOE(::JIFLHGAPBFA* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + HEAENFEGMGD___C_BIOOFFPABOE_OFFSET))(this, PHHDCIKMJBO);
	}
};
