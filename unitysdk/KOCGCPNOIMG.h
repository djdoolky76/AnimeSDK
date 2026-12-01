#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define KOCGCPNOIMG_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x985CF0)
#define KOCGCPNOIMG__CTOR_OFFSET UNITYSDK_OFFSET(0x3BFDC0)

inline static constexpr unsigned int KOCGCPNOIMG_TypeDefinitionIndex = 97228;

struct alignas(4) KOCGCPNOIMG
{
	::System::Int32 KDOPDEOMNFP; // 0x10
	::System::Int32 GDNLNMHIPEA; // 0x14
	::System::Int32 NCMDLGMGPJP; // 0x18

	::System::Void _ctor(::System::Int32 HJCGMCBJIIM, ::System::Int32 ABNJALBKMDJ, ::System::Int32 AIHLHJCGFML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KOCGCPNOIMG__CTOR_OFFSET))(this, HJCGMCBJIIM, ABNJALBKMDJ, AIHLHJCGFML);
	}

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOCGCPNOIMG_EBKJDEOBNDN_OFFSET))(this);
	}
};
