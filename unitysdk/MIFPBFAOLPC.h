#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MIFPBFAOLPC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EB2D790)
#define MIFPBFAOLPC_AOHIEDLJBBM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MIFPBFAOLPC_BMKEMDDKFPP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MIFPBFAOLPC_CPHOJFBGHMC_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define MIFPBFAOLPC_FILFOANIOGJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MIFPBFAOLPC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MIFPBFAOLPC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MIFPBFAOLPC_NKMHNPILPPA_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define MIFPBFAOLPC_OIBBAKHGHDB_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define MIFPBFAOLPC_OIOALAAHLIP_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MIFPBFAOLPC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MIFPBFAOLPC_TypeDefinitionIndex = 15845;

struct alignas(4) MIFPBFAOLPC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFPBFAOLPC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIFPBFAOLPC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* AOHIEDLJBBM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFPBFAOLPC_AOHIEDLJBBM_OFFSET))(this);
	}

	/*
	static ::MIFPBFAOLPC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MIFPBFAOLPC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIFPBFAOLPC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OIOALAAHLIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFPBFAOLPC_OIOALAAHLIP_OFFSET))(this);
	}

	::System::String* FILFOANIOGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFPBFAOLPC_FILFOANIOGJ_OFFSET))(this);
	}

	::System::Int32 BMKEMDDKFPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFPBFAOLPC_BMKEMDDKFPP_OFFSET))(this);
	}

	/*
	::MIFPBFAOLPC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIFPBFAOLPC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIFPBFAOLPC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean OIBBAKHGHDB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFPBFAOLPC_OIBBAKHGHDB_OFFSET))(this);
	}

	::System::Boolean CPHOJFBGHMC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MIFPBFAOLPC_CPHOJFBGHMC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NKMHNPILPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFPBFAOLPC_NKMHNPILPPA_OFFSET))(this);
	}
};
