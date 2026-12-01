#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HABNLDMPNGG;
namespace System { template <typename T1, typename T2> class Func_2; }

#define ADAKJENJLJO_DHGHJLJLENK___C_NHEKPNGCCLM_OFFSET UNITYSDK_OFFSET(0x14C2EA10)
#define ADAKJENJLJO_DHGHJLJLENK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C2E9C0)
#define ADAKJENJLJO_DHGHJLJLENK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C2EA00)

inline static constexpr unsigned int ADAKJENJLJO_DHGHJLJLENK___c_TypeDefinitionIndex = 64603;

class ADAKJENJLJO_DHGHJLJLENK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ADAKJENJLJO_DHGHJLJLENK___c_TypeDefinitionIndex)->GetStaticField(0x45B20);
	}
	static ::System::Func_2<::HABNLDMPNGG*, ::System::Int32>** StaticGet___9__24_1()
	{
		return (::System::Func_2<::HABNLDMPNGG*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ADAKJENJLJO_DHGHJLJLENK___c_TypeDefinitionIndex)->GetStaticField(0x45B28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADAKJENJLJO_DHGHJLJLENK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAKJENJLJO_DHGHJLJLENK___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NHEKPNGCCLM(::HABNLDMPNGG* FNAFPLLBPPB)
	{
		return ((::System::Int32(*)(::PVOID, ::HABNLDMPNGG*))((::PBYTE)hIl2Cpp + ADAKJENJLJO_DHGHJLJLENK___C_NHEKPNGCCLM_OFFSET))(this, FNAFPLLBPPB);
	}
};
