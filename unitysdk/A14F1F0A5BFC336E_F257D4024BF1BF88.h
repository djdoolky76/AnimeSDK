#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A14F1F0A5BFC336E;
namespace System { class String; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define A14F1F0A5BFC336E_F257D4024BF1BF88_A37739D20A843BCF_OFFSET UNITYSDK_OFFSET(0x89C8EF0)
#define A14F1F0A5BFC336E_F257D4024BF1BF88__CTOR_OFFSET UNITYSDK_OFFSET(0x89C2770)

inline static constexpr unsigned int A14F1F0A5BFC336E_F257D4024BF1BF88_TypeDefinitionIndex = 20060;

class A14F1F0A5BFC336E_F257D4024BF1BF88 : public ::System::Object
{
public:
	::miHoYo::HYG::Album::AlbumPhoto* F6C1196248E6BA68; // 0x10
	::System::String* BBE1F1C5B6ED6DB6; // 0x18
	::A14F1F0A5BFC336E* BC616BB28EA26010; // 0x20
	::System::UInt32 A9D994D403519372; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A14F1F0A5BFC336E_F257D4024BF1BF88__CTOR_OFFSET))(this);
	}

	::System::Void A37739D20A843BCF(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A14F1F0A5BFC336E_F257D4024BF1BF88_A37739D20A843BCF_OFFSET))(this, B43ACA30C7AD4716);
	}
};
