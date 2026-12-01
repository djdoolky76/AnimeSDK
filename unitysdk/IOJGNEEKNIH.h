#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IOJGNEEKNIH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1495F000)
#define IOJGNEEKNIH_BHOKGLDDCNE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IOJGNEEKNIH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IOJGNEEKNIH_CPGGBEKJPPA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IOJGNEEKNIH_EDKCGKODMJK_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define IOJGNEEKNIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IOJGNEEKNIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOJGNEEKNIH_LBPLPIEPHNF_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define IOJGNEEKNIH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IOJGNEEKNIH_TypeDefinitionIndex = 14411;

struct alignas(4) IOJGNEEKNIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJGNEEKNIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOJGNEEKNIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IOJGNEEKNIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOJGNEEKNIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOJGNEEKNIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CPGGBEKJPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJGNEEKNIH_CPGGBEKJPPA_OFFSET))(this);
	}

	::System::Int32 EDKCGKODMJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJGNEEKNIH_EDKCGKODMJK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJGNEEKNIH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 BHOKGLDDCNE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJGNEEKNIH_BHOKGLDDCNE_OFFSET))(this);
	}

	/*
	static ::IOJGNEEKNIH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IOJGNEEKNIH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IOJGNEEKNIH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean LBPLPIEPHNF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IOJGNEEKNIH_LBPLPIEPHNF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
