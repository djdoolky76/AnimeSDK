#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GFKHECPBHKC_BDJOAIBDILK_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define GFKHECPBHKC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GFKHECPBHKC_CLNFBFOLNNJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GFKHECPBHKC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GFKHECPBHKC_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GFKHECPBHKC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GFKHECPBHKC_HKDGHGIAKLM_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define GFKHECPBHKC_HKNPADAFJLP_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define GFKHECPBHKC_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GFKHECPBHKC_INHHEOJAFEN_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define GFKHECPBHKC_MHFPPALJEFL_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define GFKHECPBHKC_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define GFKHECPBHKC_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GFKHECPBHKC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GFKHECPBHKC_TypeDefinitionIndex = 10689;

struct alignas(4) GFKHECPBHKC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHECPBHKC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFKHECPBHKC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHECPBHKC_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	::GFKHECPBHKC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFKHECPBHKC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFKHECPBHKC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BDJOAIBDILK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHECPBHKC_BDJOAIBDILK_OFFSET))(this);
	}

	::System::Int32 INHHEOJAFEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHECPBHKC_INHHEOJAFEN_OFFSET))(this);
	}

	::System::String* HKNPADAFJLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHECPBHKC_HKNPADAFJLP_OFFSET))(this);
	}

	::System::Int32 MHFPPALJEFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHECPBHKC_MHFPPALJEFL_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHECPBHKC_NENCLCNECHM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHECPBHKC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* HKDGHGIAKLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHECPBHKC_HKDGHGIAKLM_OFFSET))(this);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHECPBHKC_ODEIBJJGJHK_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHECPBHKC_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::String* CLNFBFOLNNJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHECPBHKC_CLNFBFOLNNJ_OFFSET))(this);
	}
};
