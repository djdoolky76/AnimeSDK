#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFJLEOKLOOC;
class NBBHDGAMAIE;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define KIFMPABFLHG___C_NHMLMDBBAOP_OFFSET UNITYSDK_OFFSET(0x1B84EA30)
#define KIFMPABFLHG___C_NPLHDKFFBKM_OFFSET UNITYSDK_OFFSET(0x1B84EA10)
#define KIFMPABFLHG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B84E9C0)
#define KIFMPABFLHG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B84EA00)

inline static constexpr unsigned int KIFMPABFLHG___c_TypeDefinitionIndex = 81512;

class KIFMPABFLHG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KIFMPABFLHG___c_TypeDefinitionIndex)->GetStaticField(0x4B420);
	}
	static ::System::Comparison_1<::AFJLEOKLOOC*>** StaticGet___9__62_0()
	{
		return (::System::Comparison_1<::AFJLEOKLOOC*>**)Il2CppClass::FromTypeDefinitionIndex(KIFMPABFLHG___c_TypeDefinitionIndex)->GetStaticField(0x4B428);
	}
	static ::System::Func_2<::NBBHDGAMAIE*, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*>** StaticGet___9__33_0()
	{
		return (::System::Func_2<::NBBHDGAMAIE*, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(KIFMPABFLHG___c_TypeDefinitionIndex)->GetStaticField(0x4B430);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIFMPABFLHG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFMPABFLHG___C__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::System::UInt32>* NPLHDKFFBKM(::NBBHDGAMAIE* FCHGCOHPANN)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID, ::NBBHDGAMAIE*))((::PBYTE)hIl2Cpp + KIFMPABFLHG___C_NPLHDKFFBKM_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Int32 NHMLMDBBAOP(::AFJLEOKLOOC* PCFDCCAFEGO, ::AFJLEOKLOOC* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::AFJLEOKLOOC*, ::AFJLEOKLOOC*))((::PBYTE)hIl2Cpp + KIFMPABFLHG___C_NHMLMDBBAOP_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
