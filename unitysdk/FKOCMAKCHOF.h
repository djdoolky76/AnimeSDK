#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FKOCMAKCHOF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6CCE50)
#define FKOCMAKCHOF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FKOCMAKCHOF_DPHPGGBOBCE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define FKOCMAKCHOF_FDFAPJKAFFC_OFFSET UNITYSDK_OFFSET(0x7D5B10)
#define FKOCMAKCHOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FKOCMAKCHOF_FLHDHCNKMNJ_OFFSET UNITYSDK_OFFSET(0x828EC0)
#define FKOCMAKCHOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKOCMAKCHOF_MHMEMIFIMFL_OFFSET UNITYSDK_OFFSET(0x8644E0)
#define FKOCMAKCHOF_NCPGGIGBPHE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FKOCMAKCHOF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FKOCMAKCHOF_TypeDefinitionIndex = 13027;

struct alignas(4) FKOCMAKCHOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOCMAKCHOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKOCMAKCHOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOCMAKCHOF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* DPHPGGBOBCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOCMAKCHOF_DPHPGGBOBCE_OFFSET))(this);
	}

	::System::Int32 NCPGGIGBPHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOCMAKCHOF_NCPGGIGBPHE_OFFSET))(this);
	}

	::System::UInt64 MHMEMIFIMFL()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOCMAKCHOF_MHMEMIFIMFL_OFFSET))(this);
	}

	/*
	static ::FKOCMAKCHOF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FKOCMAKCHOF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FKOCMAKCHOF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::FKOCMAKCHOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKOCMAKCHOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKOCMAKCHOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::UInt64 FLHDHCNKMNJ()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOCMAKCHOF_FLHDHCNKMNJ_OFFSET))(this);
	}

	::System::UInt64 FDFAPJKAFFC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOCMAKCHOF_FDFAPJKAFFC_OFFSET))(this);
	}
};
