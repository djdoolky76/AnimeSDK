#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;

#define ILNDGMFDBCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7FBC10)
#define ILNDGMFDBCE__CTOR_OFFSET UNITYSDK_OFFSET(0x7FBC00)

inline static constexpr unsigned int ILNDGMFDBCE_TypeDefinitionIndex = 56791;

struct alignas(4) ILNDGMFDBCE
{
	static ::DLDPEBOMLKJ** StaticGet_BENPLKKMLGC()
	{
		return (::DLDPEBOMLKJ**)Il2CppClass::FromTypeDefinitionIndex(ILNDGMFDBCE_TypeDefinitionIndex)->GetStaticField(0x3E1B0);
	}
	static ::EEDKBBELBEL** StaticGet_FEDKEGKPIPC()
	{
		return (::EEDKBBELBEL**)Il2CppClass::FromTypeDefinitionIndex(ILNDGMFDBCE_TypeDefinitionIndex)->GetStaticField(0x3E1B8);
	}

	::System::Void _ctor(::EEDKBBELBEL* MOFLOLAJJIJ, ::DLDPEBOMLKJ* AENELHDKOKC)
	{
		return ((::System::Void(*)(::PVOID, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + ILNDGMFDBCE__CTOR_OFFSET))(this, MOFLOLAJJIJ, AENELHDKOKC);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNDGMFDBCE_DISPOSE_OFFSET))(this);
	}
};
