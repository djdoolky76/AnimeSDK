#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MEMKNLNCDFH_AHKNICKIOED_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MEMKNLNCDFH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB82D30)
#define MEMKNLNCDFH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MEMKNLNCDFH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEMKNLNCDFH_IMDJHHHDGDJ_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define MEMKNLNCDFH_JFGCAKGIBFB_OFFSET UNITYSDK_OFFSET(0x79B690)
#define MEMKNLNCDFH_JPFKJCFLGMO_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define MEMKNLNCDFH_PDKEANOJAOH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MEMKNLNCDFH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MEMKNLNCDFH_TypeDefinitionIndex = 17600;

struct alignas(4) MEMKNLNCDFH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMKNLNCDFH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEMKNLNCDFH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MEMKNLNCDFH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEMKNLNCDFH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEMKNLNCDFH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JPFKJCFLGMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMKNLNCDFH_JPFKJCFLGMO_OFFSET))(this);
	}

	::System::Boolean JFGCAKGIBFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMKNLNCDFH_JFGCAKGIBFB_OFFSET))(this);
	}

	/*
	static ::MEMKNLNCDFH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MEMKNLNCDFH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MEMKNLNCDFH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AHKNICKIOED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMKNLNCDFH_AHKNICKIOED_OFFSET))(this);
	}

	::System::Int32 PDKEANOJAOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMKNLNCDFH_PDKEANOJAOH_OFFSET))(this);
	}

	::System::Boolean IMDJHHHDGDJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MEMKNLNCDFH_IMDJHHHDGDJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
