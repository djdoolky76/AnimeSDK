#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { class Type; }

#define KABJDGNFDCJ_EFLGEONPJFF__CTOR_OFFSET UNITYSDK_OFFSET(0x83C520)

inline static constexpr unsigned int KABJDGNFDCJ_EFLGEONPJFF_TypeDefinitionIndex = 61727;

struct alignas(8) KABJDGNFDCJ_EFLGEONPJFF
{
	::System::String* OEABMBCEHAF; // 0x10
	::System::Type* ABEGHLDLDLL; // 0x18
	::System::String* PMGNAFPLECK; // 0x20
	::System::Boolean MFDAPOJCNIM; // 0x28

	::System::Void _ctor(::System::String* GIPBLOPJDAK, ::System::Type* LCMFNIEKHII, ::System::Boolean DBJLNAKCMHB, ::System::String* PGNOAEPNLNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Type*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + KABJDGNFDCJ_EFLGEONPJFF__CTOR_OFFSET))(this, GIPBLOPJDAK, LCMFNIEKHII, DBJLNAKCMHB, PGNOAEPNLNH);
	}
};
