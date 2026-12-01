#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BOMKIFBBCGA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x185FB550)
#define BOMKIFBBCGA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BOMKIFBBCGA_CGDDOOICMKK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BOMKIFBBCGA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BOMKIFBBCGA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BOMKIFBBCGA_HKMLBGFLMLM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BOMKIFBBCGA_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BOMKIFBBCGA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BOMKIFBBCGA_TypeDefinitionIndex = 17466;

struct alignas(4) BOMKIFBBCGA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOMKIFBBCGA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOMKIFBBCGA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BOMKIFBBCGA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BOMKIFBBCGA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BOMKIFBBCGA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CGDDOOICMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOMKIFBBCGA_CGDDOOICMKK_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOMKIFBBCGA_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::Int32 HKMLBGFLMLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOMKIFBBCGA_HKMLBGFLMLM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOMKIFBBCGA_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::BOMKIFBBCGA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOMKIFBBCGA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOMKIFBBCGA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
