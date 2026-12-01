#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OOPENIOFDCM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D80E3D0)
#define OOPENIOFDCM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OOPENIOFDCM_CIHDGMCLJND_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OOPENIOFDCM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OOPENIOFDCM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOPENIOFDCM_MIJICIFFJGC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OOPENIOFDCM_NBKAEPPGBFH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OOPENIOFDCM_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OOPENIOFDCM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OOPENIOFDCM_TypeDefinitionIndex = 11145;

struct alignas(4) OOPENIOFDCM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPENIOFDCM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOPENIOFDCM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OOPENIOFDCM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOPENIOFDCM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOPENIOFDCM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OOPENIOFDCM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OOPENIOFDCM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OOPENIOFDCM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CIHDGMCLJND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPENIOFDCM_CIHDGMCLJND_OFFSET))(this);
	}

	::System::Int32 NBKAEPPGBFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPENIOFDCM_NBKAEPPGBFH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPENIOFDCM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPENIOFDCM_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::Int32 MIJICIFFJGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPENIOFDCM_MIJICIFFJGC_OFFSET))(this);
	}
};
