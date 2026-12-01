#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/JKGEIFCMOAP.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IHCDMIDJMDE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158B2650)
#define IHCDMIDJMDE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IHCDMIDJMDE_CIGGHAKEPGA_OFFSET UNITYSDK_OFFSET(0x79B350)
#define IHCDMIDJMDE_FDGMOFODIDE_OFFSET UNITYSDK_OFFSET(0x7E32B0)
#define IHCDMIDJMDE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IHCDMIDJMDE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IHCDMIDJMDE_HJIKDCIKLPD_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define IHCDMIDJMDE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IHCDMIDJMDE_TypeDefinitionIndex = 18003;

struct alignas(4) IHCDMIDJMDE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCDMIDJMDE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHCDMIDJMDE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IHCDMIDJMDE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IHCDMIDJMDE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IHCDMIDJMDE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::JKGEIFCMOAP FDGMOFODIDE()
	{
		return ((::JKGEIFCMOAP(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCDMIDJMDE_FDGMOFODIDE_OFFSET))(this);
	}

	::System::Boolean CIGGHAKEPGA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IHCDMIDJMDE_CIGGHAKEPGA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HJIKDCIKLPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCDMIDJMDE_HJIKDCIKLPD_OFFSET))(this);
	}

	/*
	::IHCDMIDJMDE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHCDMIDJMDE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHCDMIDJMDE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCDMIDJMDE_BHPEICEOEGE_OFFSET))(this);
	}
};
