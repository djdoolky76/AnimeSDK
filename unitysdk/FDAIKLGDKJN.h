#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FDAIKLGDKJN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190412D0)
#define FDAIKLGDKJN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FDAIKLGDKJN_FFNKFDGKJPM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FDAIKLGDKJN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FDAIKLGDKJN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FDAIKLGDKJN_OKDIJGDDEJD_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FDAIKLGDKJN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FDAIKLGDKJN_TypeDefinitionIndex = 14359;

struct alignas(4) FDAIKLGDKJN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAIKLGDKJN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDAIKLGDKJN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FFNKFDGKJPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAIKLGDKJN_FFNKFDGKJPM_OFFSET))(this);
	}

	::System::Int32 OKDIJGDDEJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAIKLGDKJN_OKDIJGDDEJD_OFFSET))(this);
	}

	/*
	::FDAIKLGDKJN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDAIKLGDKJN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDAIKLGDKJN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FDAIKLGDKJN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FDAIKLGDKJN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FDAIKLGDKJN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAIKLGDKJN_BHPEICEOEGE_OFFSET))(this);
	}
};
