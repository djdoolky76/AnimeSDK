#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PFKFGBHONFL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0D9C50)
#define PFKFGBHONFL_BFEGIAODENC_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define PFKFGBHONFL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PFKFGBHONFL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PFKFGBHONFL_OBHCOELFNIM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PFKFGBHONFL_OJNOPILMBDL_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define PFKFGBHONFL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PFKFGBHONFL_TypeDefinitionIndex = 17220;

struct alignas(4) PFKFGBHONFL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKFGBHONFL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFKFGBHONFL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OBHCOELFNIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKFGBHONFL_OBHCOELFNIM_OFFSET))(this);
	}

	::System::Boolean OJNOPILMBDL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PFKFGBHONFL_OJNOPILMBDL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PFKFGBHONFL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFKFGBHONFL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFKFGBHONFL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PFKFGBHONFL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PFKFGBHONFL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PFKFGBHONFL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BFEGIAODENC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKFGBHONFL_BFEGIAODENC_OFFSET))(this);
	}
};
