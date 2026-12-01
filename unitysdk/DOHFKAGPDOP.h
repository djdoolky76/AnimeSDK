#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENOCOKLOGMH;

#define DOHFKAGPDOP_COMPARE_OFFSET UNITYSDK_OFFSET(0x1554BA20)
#define DOHFKAGPDOP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1554BD50)
#define DOHFKAGPDOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1554BD40)

inline static constexpr unsigned int DOHFKAGPDOP_TypeDefinitionIndex = 84810;

class DOHFKAGPDOP : public ::System::Object
{
public:
	static ::DOHFKAGPDOP** StaticGet_IPOGONNLEIC()
	{
		return (::DOHFKAGPDOP**)Il2CppClass::FromTypeDefinitionIndex(DOHFKAGPDOP_TypeDefinitionIndex)->GetStaticField(0x52EE0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOHFKAGPDOP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOHFKAGPDOP__CCTOR_OFFSET))();
	}

	::System::Int32 Compare(::ENOCOKLOGMH* CLNKAKKJGIA, ::ENOCOKLOGMH* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::ENOCOKLOGMH*, ::ENOCOKLOGMH*))((::PBYTE)hIl2Cpp + DOHFKAGPDOP_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
