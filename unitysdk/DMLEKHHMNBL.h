#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DMLEKHHMNBL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B366E0)
#define DMLEKHHMNBL_BCCJELKDENM_OFFSET UNITYSDK_OFFSET(0x7D2D50)
#define DMLEKHHMNBL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DMLEKHHMNBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DMLEKHHMNBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DMLEKHHMNBL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DMLEKHHMNBL_TypeDefinitionIndex = 12551;

struct alignas(4) DMLEKHHMNBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLEKHHMNBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMLEKHHMNBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DMLEKHHMNBL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::UInt32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DMLEKHHMNBL(*)(::System::Int32, ::System::UInt32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DMLEKHHMNBL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::UInt32 BHPEICEOEGE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLEKHHMNBL_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::DMLEKHHMNBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMLEKHHMNBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMLEKHHMNBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::UInt64 BCCJELKDENM()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLEKHHMNBL_BCCJELKDENM_OFFSET))(this);
	}
};
