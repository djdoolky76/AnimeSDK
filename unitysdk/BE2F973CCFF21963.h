#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define BE2F973CCFF21963__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD9A4730)
#define BE2F973CCFF21963__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD9A4740)
#define BE2F973CCFF21963__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A4720)

inline static constexpr unsigned int BE2F973CCFF21963_TypeDefinitionIndex = 61154;

class BE2F973CCFF21963 : public ::System::Attribute
{
public:
	::System::Type* F1BC8A3784C7FA1B; // 0x10
	::System::String* A44B896FEB8EAF37; // 0x18

	::System::Void _ctor(::System::Type* F1BC8A3784C7FA1B, ::System::String* A44B896FEB8EAF37)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + BE2F973CCFF21963__CTOR_OFFSET))(this, F1BC8A3784C7FA1B, A44B896FEB8EAF37);
	}

	::System::Void _ctor_1(::System::String* A44B896FEB8EAF37)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BE2F973CCFF21963__CTOR_1_OFFSET))(this, A44B896FEB8EAF37);
	}

	::System::Void _ctor_2(::System::Type* F1BC8A3784C7FA1B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + BE2F973CCFF21963__CTOR_2_OFFSET))(this, F1BC8A3784C7FA1B);
	}
};
