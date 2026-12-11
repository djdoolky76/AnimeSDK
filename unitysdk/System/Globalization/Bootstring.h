#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_GLOBALIZATION_BOOTSTRING_ADAPT_OFFSET UNITYSDK_OFFSET(0x143CDB40)
#define SYSTEM_GLOBALIZATION_BOOTSTRING_DECODEDIGIT_OFFSET UNITYSDK_OFFSET(0x143CDB10)
#define SYSTEM_GLOBALIZATION_BOOTSTRING_DECODE_OFFSET UNITYSDK_OFFSET(0x143CD7D0)
#define SYSTEM_GLOBALIZATION_BOOTSTRING_ENCODEDIGIT_OFFSET UNITYSDK_OFFSET(0x143CD7C0)
#define SYSTEM_GLOBALIZATION_BOOTSTRING_ENCODE_OFFSET UNITYSDK_OFFSET(0x143CDBB0)
#define SYSTEM_GLOBALIZATION_BOOTSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0x143CDF20)

namespace System::Globalization
{
	inline static constexpr unsigned int Bootstring_TypeDefinitionIndex = 43439;

	class Bootstring : public ::System::Object
	{
	public:
		::System::Int32 tmax; // 0x10
		::System::Int32 tmin; // 0x14
		::System::Int32 damp; // 0x18
		::System::Int32 base_num; // 0x1C
		::System::Char delimiter; // 0x20
		::System::Byte _padding0[0x2];
		::System::Int32 initial_bias; // 0x24
		::System::Int32 skew; // 0x28
		::System::Int32 initial_n; // 0x2C

		::System::Void _ctor(::System::Char BD126F9A162EFAC3, ::System::Int32 EA926E31CEF95AC9, ::System::Int32 A5ED1C6C19993010, ::System::Int32 B1D13DE134DCA0F6, ::System::Int32 BA5467D216E3B7C8, ::System::Int32 BF8AD83638330527, ::System::Int32 A292ABEF6A4268CF, ::System::Int32 EA9A4911A500278E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_BOOTSTRING__CTOR_OFFSET))(this, BD126F9A162EFAC3, EA926E31CEF95AC9, A5ED1C6C19993010, B1D13DE134DCA0F6, BA5467D216E3B7C8, BF8AD83638330527, A292ABEF6A4268CF, EA9A4911A500278E);
		}

		::System::Char EncodeDigit(::System::Int32 AA42009FA25CF70C)
		{
			return ((::System::Char(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_BOOTSTRING_ENCODEDIGIT_OFFSET))(this, AA42009FA25CF70C);
		}

		::System::String* Decode(::System::String* F26414C46C419C55, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_BOOTSTRING_DECODE_OFFSET))(this, F26414C46C419C55, A9B543FB0CE9D405);
		}

		::System::Int32 Adapt(::System::Int32 E31D7B77C2E4D63C, ::System::Int32 B98FBDEB26215C3F, ::System::Boolean A2F4321809326350)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_BOOTSTRING_ADAPT_OFFSET))(this, E31D7B77C2E4D63C, B98FBDEB26215C3F, A2F4321809326350);
		}

		::System::Int32 DecodeDigit(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_BOOTSTRING_DECODEDIGIT_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::String* Encode(::System::String* F26414C46C419C55, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_BOOTSTRING_ENCODE_OFFSET))(this, F26414C46C419C55, A9B543FB0CE9D405);
		}
	};
}
