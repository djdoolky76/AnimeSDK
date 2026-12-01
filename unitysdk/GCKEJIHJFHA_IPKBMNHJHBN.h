#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPODJEKEIMK.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { class Type; }

#define GCKEJIHJFHA_IPKBMNHJHBN__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD8C0)

inline static constexpr unsigned int GCKEJIHJFHA_IPKBMNHJHBN_TypeDefinitionIndex = 62120;

struct alignas(8) GCKEJIHJFHA_IPKBMNHJHBN
{
	::System::String* OEABMBCEHAF; // 0x10
	::System::Type* ABEGHLDLDLL; // 0x18
	::System::String* PMGNAFPLECK; // 0x20
	::FPODJEKEIMK GDNIFIPCBKB; // 0x28
	::System::Boolean LJCHNGDHFFB; // 0x29

	::System::Void _ctor(::System::String* GIPBLOPJDAK, ::System::String* PGNOAEPNLNH, ::FPODJEKEIMK OFCAHFBJCKE, ::System::Boolean LGMANIEFHPN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::FPODJEKEIMK, ::System::Boolean))((::PBYTE)hIl2Cpp + GCKEJIHJFHA_IPKBMNHJHBN__CTOR_OFFSET))(this, GIPBLOPJDAK, PGNOAEPNLNH, OFCAHFBJCKE, LGMANIEFHPN);
	}
};
