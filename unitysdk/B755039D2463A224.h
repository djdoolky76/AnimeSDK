#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define B755039D2463A224__CTOR_OFFSET UNITYSDK_OFFSET(0xC9966C0)

inline static constexpr unsigned int B755039D2463A224_TypeDefinitionIndex = 15084;

struct alignas(8) B755039D2463A224
{
	::System::String* AB25AA42AA50F2C0; // 0x10
	::System::String* B633E89430737AD8; // 0x18
	::System::String* F090656C23EEC067; // 0x20
	::System::String* EEFF17F3CC069734; // 0x28

	::System::Void _ctor(::System::String* AB03A75C4B18763A, ::System::String* A5D691F278D498B3, ::System::String* EBFF9E2DE1CB9A80, ::System::String* E381AC973BE509A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + B755039D2463A224__CTOR_OFFSET))(this, AB03A75C4B18763A, A5D691F278D498B3, EBFF9E2DE1CB9A80, E381AC973BE509A4);
	}
};
