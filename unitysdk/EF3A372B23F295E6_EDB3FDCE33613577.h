#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E876B814B21DB5C8;
namespace System { class String; }

#define EF3A372B23F295E6_EDB3FDCE33613577_AD588EBB59ABC80D_OFFSET UNITYSDK_OFFSET(0xC2CF6E0)
#define EF3A372B23F295E6_EDB3FDCE33613577__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CF6D0)

inline static constexpr unsigned int EF3A372B23F295E6_EDB3FDCE33613577_TypeDefinitionIndex = 12219;

class EF3A372B23F295E6_EDB3FDCE33613577 : public ::System::Object
{
public:
	::System::String* FBCE0294D880A5AA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF3A372B23F295E6_EDB3FDCE33613577__CTOR_OFFSET))(this);
	}

	::System::Boolean AD588EBB59ABC80D(::E876B814B21DB5C8* A1602CC9D020D358)
	{
		return ((::System::Boolean(*)(::PVOID, ::E876B814B21DB5C8*))((::PBYTE)hIl2Cpp + EF3A372B23F295E6_EDB3FDCE33613577_AD588EBB59ABC80D_OFFSET))(this, A1602CC9D020D358);
	}
};
