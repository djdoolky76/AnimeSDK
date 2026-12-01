#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DMKACHMBEBE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B36510)
#define DMKACHMBEBE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DMKACHMBEBE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DMKACHMBEBE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DMKACHMBEBE_IEPFHJCNLHO_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define DMKACHMBEBE_NHHEDFIPJEC_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define DMKACHMBEBE_NHNNONAHGGG_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define DMKACHMBEBE_OPDEGGBCAEB_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define DMKACHMBEBE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DMKACHMBEBE_TypeDefinitionIndex = 14427;

struct alignas(4) DMKACHMBEBE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKACHMBEBE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMKACHMBEBE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IEPFHJCNLHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKACHMBEBE_IEPFHJCNLHO_OFFSET))(this);
	}

	/*
	::DMKACHMBEBE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMKACHMBEBE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMKACHMBEBE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKACHMBEBE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 NHHEDFIPJEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKACHMBEBE_NHHEDFIPJEC_OFFSET))(this);
	}

	::System::Boolean OPDEGGBCAEB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DMKACHMBEBE_OPDEGGBCAEB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DMKACHMBEBE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DMKACHMBEBE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DMKACHMBEBE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean NHNNONAHGGG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DMKACHMBEBE_NHNNONAHGGG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
