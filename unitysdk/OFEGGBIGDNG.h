#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OFEGGBIGDNG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D807A10)
#define OFEGGBIGDNG_BCMMCEFNLND_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OFEGGBIGDNG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OFEGGBIGDNG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OFEGGBIGDNG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFEGGBIGDNG_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OFEGGBIGDNG_OBDCFGOPLGA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OFEGGBIGDNG_OBLKFLPAILE_OFFSET UNITYSDK_OFFSET(0x7A73E0)
#define OFEGGBIGDNG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OFEGGBIGDNG_TypeDefinitionIndex = 12077;

struct alignas(4) OFEGGBIGDNG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEGGBIGDNG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFEGGBIGDNG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OFEGGBIGDNG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OFEGGBIGDNG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OFEGGBIGDNG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEGGBIGDNG_NENCLCNECHM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEGGBIGDNG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean OBLKFLPAILE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEGGBIGDNG_OBLKFLPAILE_OFFSET))(this);
	}

	::System::Int32 OBDCFGOPLGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEGGBIGDNG_OBDCFGOPLGA_OFFSET))(this);
	}

	/*
	::OFEGGBIGDNG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFEGGBIGDNG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFEGGBIGDNG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BCMMCEFNLND()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEGGBIGDNG_BCMMCEFNLND_OFFSET))(this);
	}
};
