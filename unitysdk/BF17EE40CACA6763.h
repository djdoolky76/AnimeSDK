#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BF17EE40CACA6763__CCTOR_OFFSET UNITYSDK_OFFSET(0xB273F40)

inline static constexpr unsigned int BF17EE40CACA6763_TypeDefinitionIndex = 6834;

struct alignas(8) BF17EE40CACA6763
{
	static ::BF17EE40CACA6763* StaticGet_FF25D37B4F04A58F()
	{
		return (::BF17EE40CACA6763*)Il2CppClass::FromTypeDefinitionIndex(BF17EE40CACA6763_TypeDefinitionIndex)->GetStaticField(0x8540, 2);
	}
	::System::String* BA7EF53EE123E02B; // 0x10
	::System::Boolean B6958CDAF806BD87; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF17EE40CACA6763__CCTOR_OFFSET))();
	}
};
