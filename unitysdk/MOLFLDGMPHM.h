#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class CJLGAHPBMNL;

#define MOLFLDGMPHM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x73C610)
#define MOLFLDGMPHM__CCTOR_OFFSET UNITYSDK_OFFSET(0x127851B0)
#define MOLFLDGMPHM__CTOR_OFFSET UNITYSDK_OFFSET(0x73C590)

inline static constexpr unsigned int MOLFLDGMPHM_TypeDefinitionIndex = 88449;

struct alignas(4) MOLFLDGMPHM
{
	static ::MOLFLDGMPHM* StaticGet_NNKBJJEIMOG()
	{
		return (::MOLFLDGMPHM*)Il2CppClass::FromTypeDefinitionIndex(MOLFLDGMPHM_TypeDefinitionIndex)->GetStaticField(0xDA50);
	}
	::System::Int32 CGOPNKBPIMM; // 0x10
	::System::Int32 AHEDHBGOHIG; // 0x14

	::System::Void _ctor(::CJLGAHPBMNL* IGJFEGCBGHJ)
	{
		return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*))((::PBYTE)hIl2Cpp + MOLFLDGMPHM__CTOR_OFFSET))(this, IGJFEGCBGHJ);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLFLDGMPHM__CCTOR_OFFSET))();
	}

	::System::Void KBMCCJFGBFI(::CJLGAHPBMNL* IGJFEGCBGHJ)
	{
		return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*))((::PBYTE)hIl2Cpp + MOLFLDGMPHM_KBMCCJFGBFI_OFFSET))(this, IGJFEGCBGHJ);
	}
};
