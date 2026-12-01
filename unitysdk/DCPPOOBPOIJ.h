#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DCPPOOBPOIJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190B8750)
#define DCPPOOBPOIJ_CPLPDBDCEAH_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define DCPPOOBPOIJ_FBAJNGOADFL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DCPPOOBPOIJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DCPPOOBPOIJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCPPOOBPOIJ_LJOKAEGGOBL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DCPPOOBPOIJ_NBALHPNOOAO_OFFSET UNITYSDK_OFFSET(0x79B350)
#define DCPPOOBPOIJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DCPPOOBPOIJ_TypeDefinitionIndex = 14804;

struct alignas(4) DCPPOOBPOIJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPPOOBPOIJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCPPOOBPOIJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LJOKAEGGOBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPPOOBPOIJ_LJOKAEGGOBL_OFFSET))(this);
	}

	::System::Int32 FBAJNGOADFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPPOOBPOIJ_FBAJNGOADFL_OFFSET))(this);
	}

	/*
	::DCPPOOBPOIJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCPPOOBPOIJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCPPOOBPOIJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean NBALHPNOOAO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DCPPOOBPOIJ_NBALHPNOOAO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DCPPOOBPOIJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DCPPOOBPOIJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DCPPOOBPOIJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CPLPDBDCEAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPPOOBPOIJ_CPLPDBDCEAH_OFFSET))(this);
	}
};
