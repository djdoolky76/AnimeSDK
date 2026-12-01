#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EFNPOCPEODA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16D0BA30)
#define EFNPOCPEODA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EFNPOCPEODA_CFLIMCBEONI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EFNPOCPEODA_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79F990)
#define EFNPOCPEODA_DFHECDIODEJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define EFNPOCPEODA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EFNPOCPEODA_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EFNPOCPEODA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EFNPOCPEODA_MJILHBIJHBG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EFNPOCPEODA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EFNPOCPEODA_TypeDefinitionIndex = 9574;

struct alignas(4) EFNPOCPEODA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNPOCPEODA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFNPOCPEODA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CFLIMCBEONI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNPOCPEODA_CFLIMCBEONI_OFFSET))(this);
	}

	::System::Int32 MJILHBIJHBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNPOCPEODA_MJILHBIJHBG_OFFSET))(this);
	}

	/*
	static ::EFNPOCPEODA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EFNPOCPEODA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EFNPOCPEODA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNPOCPEODA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DFHECDIODEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNPOCPEODA_DFHECDIODEJ_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNPOCPEODA_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNPOCPEODA_CKIBKAKPGHF_OFFSET))(this);
	}

	/*
	::EFNPOCPEODA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFNPOCPEODA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFNPOCPEODA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
