#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEOAECGADLO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define FHELLMEPCCF___C_MLHLNBOHBAJ_OFFSET UNITYSDK_OFFSET(0x16032950)
#define FHELLMEPCCF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16032900)
#define FHELLMEPCCF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16032940)

inline static constexpr unsigned int FHELLMEPCCF___c_TypeDefinitionIndex = 40421;

class FHELLMEPCCF___c : public ::System::Object
{
public:
	static ::System::Func_2<::EEOAECGADLO*, ::System::Int32>** StaticGet___9__1_0()
	{
		return (::System::Func_2<::EEOAECGADLO*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FHELLMEPCCF___c_TypeDefinitionIndex)->GetStaticField(0x334E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FHELLMEPCCF___c_TypeDefinitionIndex)->GetStaticField(0x334E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHELLMEPCCF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHELLMEPCCF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 MLHLNBOHBAJ(::EEOAECGADLO* NLIGAOIEMNM)
	{
		return ((::System::Int32(*)(::PVOID, ::EEOAECGADLO*))((::PBYTE)hIl2Cpp + FHELLMEPCCF___C_MLHLNBOHBAJ_OFFSET))(this, NLIGAOIEMNM);
	}
};
