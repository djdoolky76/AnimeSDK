#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHBOAOEDCGA.h"
#include "unitysdk/OKJOHLJJNAN_1.h"
#include "unitysdk/System/ValueType.h"

#define GIKKILAHJFH__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C1EF50)
#define GIKKILAHJFH__CTOR_OFFSET UNITYSDK_OFFSET(0x395BE0)

inline static constexpr unsigned int GIKKILAHJFH_TypeDefinitionIndex = 78916;

struct alignas(8) GIKKILAHJFH
{
	static ::GIKKILAHJFH* StaticGet_CCEECIOJPNO()
	{
		return (::GIKKILAHJFH*)Il2CppClass::FromTypeDefinitionIndex(GIKKILAHJFH_TypeDefinitionIndex)->GetStaticField(0xB4F0);
	}
	::OKJOHLJJNAN_1<::AHBOAOEDCGA> DFDDPGJGCFF; // 0x10

	::System::Void _ctor(::OKJOHLJJNAN_1<::AHBOAOEDCGA> CPPICJJDMFH)
	{
		return ((::System::Void(*)(::PVOID, ::OKJOHLJJNAN_1<::AHBOAOEDCGA>))((::PBYTE)hIl2Cpp + GIKKILAHJFH__CTOR_OFFSET))(this, CPPICJJDMFH);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIKKILAHJFH__CCTOR_OFFSET))();
	}
};
