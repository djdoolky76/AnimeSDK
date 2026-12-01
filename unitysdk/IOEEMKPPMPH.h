#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define IOEEMKPPMPH_BOLDOHGOPCP_OFFSET UNITYSDK_OFFSET(0x1F270640)
#define IOEEMKPPMPH_ELBOLKGFKLB_OFFSET UNITYSDK_OFFSET(0x8741B0)
#define IOEEMKPPMPH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F270630)

inline static constexpr unsigned int IOEEMKPPMPH_TypeDefinitionIndex = 97760;

struct alignas(4) IOEEMKPPMPH
{
	static ::IOEEMKPPMPH* StaticGet_CCEECIOJPNO()
	{
		return (::IOEEMKPPMPH*)Il2CppClass::FromTypeDefinitionIndex(IOEEMKPPMPH_TypeDefinitionIndex)->GetStaticField(0x16670);
	}
	::System::Single LPJCBHDJAAL; // 0x10
	::System::Boolean GDPOJGBOMOP; // 0x14
	::System::Byte _padding0[0x3];
	::System::Single MFJDFFCJCMA; // 0x18
	::System::Single JFPKDNLMENF; // 0x1C
	::System::Single BFAPABDDFNG; // 0x20
	::System::Boolean OJBNKJPLGCC; // 0x24
	::System::Byte _padding1[0x3];
	::System::Single JHCDLACFAJP; // 0x28
	::System::Boolean OKODHHIHKAN; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOEEMKPPMPH__CCTOR_OFFSET))();
	}

	/*
	static ::IOEEMKPPMPH BOLDOHGOPCP(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC)
	{
		return ((::IOEEMKPPMPH(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IOEEMKPPMPH_BOLDOHGOPCP_OFFSET))(CLNKAKKJGIA, NOIBMFMJHLC);
	}
	*/

	::System::Boolean ELBOLKGFKLB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEEMKPPMPH_ELBOLKGFKLB_OFFSET))(this);
	}
};
