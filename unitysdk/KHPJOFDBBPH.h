#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KHPJOFDBBPH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C2D230)
#define KHPJOFDBBPH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KHPJOFDBBPH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KHPJOFDBBPH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHPJOFDBBPH_GPKFGKMPJMF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KHPJOFDBBPH_IJANOHNDCLI_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define KHPJOFDBBPH_LJDGBDCGBCD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KHPJOFDBBPH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KHPJOFDBBPH_TypeDefinitionIndex = 15405;

struct alignas(4) KHPJOFDBBPH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPJOFDBBPH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHPJOFDBBPH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GPKFGKMPJMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPJOFDBBPH_GPKFGKMPJMF_OFFSET))(this);
	}

	/*
	::KHPJOFDBBPH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHPJOFDBBPH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHPJOFDBBPH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IJANOHNDCLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPJOFDBBPH_IJANOHNDCLI_OFFSET))(this);
	}

	/*
	static ::KHPJOFDBBPH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KHPJOFDBBPH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KHPJOFDBBPH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LJDGBDCGBCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPJOFDBBPH_LJDGBDCGBCD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPJOFDBBPH_BHPEICEOEGE_OFFSET))(this);
	}
};
