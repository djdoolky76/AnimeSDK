#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FKDIJPICIHH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1799A740)
#define FKDIJPICIHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FKDIJPICIHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKDIJPICIHH_HKFLFBOMMGH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FKDIJPICIHH_JMHDBDFABDJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FKDIJPICIHH_LACJHFCHEAH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FKDIJPICIHH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FKDIJPICIHH_TypeDefinitionIndex = 10515;

struct alignas(4) FKDIJPICIHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDIJPICIHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKDIJPICIHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FKDIJPICIHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKDIJPICIHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKDIJPICIHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JMHDBDFABDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDIJPICIHH_JMHDBDFABDJ_OFFSET))(this);
	}

	/*
	static ::FKDIJPICIHH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FKDIJPICIHH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FKDIJPICIHH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HKFLFBOMMGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDIJPICIHH_HKFLFBOMMGH_OFFSET))(this);
	}

	::System::Int32 LACJHFCHEAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDIJPICIHH_LACJHFCHEAH_OFFSET))(this);
	}
};
