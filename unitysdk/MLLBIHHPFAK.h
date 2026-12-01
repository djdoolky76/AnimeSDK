#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HINMDDGBPNM;
namespace System { class String; }

#define MLLBIHHPFAK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x210355C0)
#define MLLBIHHPFAK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21035550)
#define MLLBIHHPFAK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x210354D0)
#define MLLBIHHPFAK__CTOR_OFFSET UNITYSDK_OFFSET(0x21035450)

inline static constexpr unsigned int MLLBIHHPFAK_TypeDefinitionIndex = 29673;

class MLLBIHHPFAK : public ::System::Object
{
public:
	::HINMDDGBPNM* NFOAFHJCKNB; // 0x10

	::System::Void _ctor(::System::String* IBJFIMDAHLF, ::HINMDDGBPNM* HCOPMEDCJGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::HINMDDGBPNM*))((::PBYTE)hIl2Cpp + MLLBIHHPFAK__CTOR_OFFSET))(this, IBJFIMDAHLF, HCOPMEDCJGO);
	}

	::System::Void _ctor_1(::HINMDDGBPNM* HCOPMEDCJGO)
	{
		return ((::System::Void(*)(::PVOID, ::HINMDDGBPNM*))((::PBYTE)hIl2Cpp + MLLBIHHPFAK__CTOR_1_OFFSET))(this, HCOPMEDCJGO);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLBIHHPFAK_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLBIHHPFAK_BAFJFFOCDAC_OFFSET))(this);
	}
};
