#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FCKKCFEFFFB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17B0E940)
#define FCKKCFEFFFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FCKKCFEFFFB_GCANGMIJBPI_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define FCKKCFEFFFB_GCNADOFCMPJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FCKKCFEFFFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCKKCFEFFFB_IDFAONNAIOF_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define FCKKCFEFFFB_JIKIEHNLBDE_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define FCKKCFEFFFB_KEKFKLDNGKN_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define FCKKCFEFFFB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FCKKCFEFFFB_TypeDefinitionIndex = 12473;

struct alignas(4) FCKKCFEFFFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKKCFEFFFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCKKCFEFFFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FCKKCFEFFFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCKKCFEFFFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCKKCFEFFFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GCNADOFCMPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKKCFEFFFB_GCNADOFCMPJ_OFFSET))(this);
	}

	::System::Boolean IDFAONNAIOF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FCKKCFEFFFB_IDFAONNAIOF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JIKIEHNLBDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKKCFEFFFB_JIKIEHNLBDE_OFFSET))(this);
	}

	::System::Int32 KEKFKLDNGKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKKCFEFFFB_KEKFKLDNGKN_OFFSET))(this);
	}

	::System::Int32 GCANGMIJBPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKKCFEFFFB_GCANGMIJBPI_OFFSET))(this);
	}

	/*
	static ::FCKKCFEFFFB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FCKKCFEFFFB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FCKKCFEFFFB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
