#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IOHMPMFPIDN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C3B9A0)
#define IOHMPMFPIDN_CAOGFECIMLC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IOHMPMFPIDN_DJOFIKNBCOM_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define IOHMPMFPIDN_EKDNGDADCBM_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define IOHMPMFPIDN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IOHMPMFPIDN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOHMPMFPIDN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IOHMPMFPIDN_TypeDefinitionIndex = 14325;

struct alignas(4) IOHMPMFPIDN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHMPMFPIDN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOHMPMFPIDN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IOHMPMFPIDN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IOHMPMFPIDN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IOHMPMFPIDN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CAOGFECIMLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHMPMFPIDN_CAOGFECIMLC_OFFSET))(this);
	}

	::System::Int32 DJOFIKNBCOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHMPMFPIDN_DJOFIKNBCOM_OFFSET))(this);
	}

	::System::Boolean EKDNGDADCBM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IOHMPMFPIDN_EKDNGDADCBM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::IOHMPMFPIDN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOHMPMFPIDN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOHMPMFPIDN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
