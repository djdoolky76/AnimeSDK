#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define EHCKBJPCIBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x17CEBEF0)

inline static constexpr unsigned int EHCKBJPCIBN_TypeDefinitionIndex = 94109;

struct alignas(4) EHCKBJPCIBN
{
	static ::EHCKBJPCIBN* StaticGet_HCEHGMLFIBD()
	{
		return (::EHCKBJPCIBN*)Il2CppClass::FromTypeDefinitionIndex(EHCKBJPCIBN_TypeDefinitionIndex)->GetStaticField(0x14A20);
	}
	::System::Int32 MDPPGHPBKDA; // 0x10
	::System::Int32 CKMDIGGOCPJ; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHCKBJPCIBN__CCTOR_OFFSET))();
	}
};
