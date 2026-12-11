#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define A051C4A0845B5328_B4A73E8A603D9C48_E7828C54F41604DF_OFFSET UNITYSDK_OFFSET(0x14552B10)
#define A051C4A0845B5328_B4A73E8A603D9C48__CCTOR_OFFSET UNITYSDK_OFFSET(0x14552AC0)
#define A051C4A0845B5328_B4A73E8A603D9C48__CTOR_OFFSET UNITYSDK_OFFSET(0x14552B00)

inline static constexpr unsigned int A051C4A0845B5328_B4A73E8A603D9C48_TypeDefinitionIndex = 54628;

class A051C4A0845B5328_B4A73E8A603D9C48 : public ::System::Object
{
public:
	static ::A051C4A0845B5328_B4A73E8A603D9C48** StaticGet_B76B3929BED8AEDF()
	{
		return (::A051C4A0845B5328_B4A73E8A603D9C48**)Il2CppClass::FromTypeDefinitionIndex(A051C4A0845B5328_B4A73E8A603D9C48_TypeDefinitionIndex)->GetStaticField(0x250D8, 2);
	}
	static ::System::Func_2<::System::Type*, ::System::Boolean>** StaticGet_F8B732D77DA9DBFE()
	{
		return (::System::Func_2<::System::Type*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(A051C4A0845B5328_B4A73E8A603D9C48_TypeDefinitionIndex)->GetStaticField(0x250E0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A051C4A0845B5328_B4A73E8A603D9C48__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A051C4A0845B5328_B4A73E8A603D9C48__CTOR_OFFSET))(this);
	}

	::System::Boolean E7828C54F41604DF(::System::Type* E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + A051C4A0845B5328_B4A73E8A603D9C48_E7828C54F41604DF_OFFSET))(this, E3528DD04464D710);
	}
};
