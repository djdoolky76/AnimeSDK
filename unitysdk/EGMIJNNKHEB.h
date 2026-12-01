#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EGMIJNNKHEB_AEADFILOGIO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EGMIJNNKHEB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190C7A40)
#define EGMIJNNKHEB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EGMIJNNKHEB_DDMMFCAFCMF_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define EGMIJNNKHEB_DGNEBFBMMFP_OFFSET UNITYSDK_OFFSET(0x7A9BD0)
#define EGMIJNNKHEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EGMIJNNKHEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGMIJNNKHEB_MHFIGJBFKPO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EGMIJNNKHEB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EGMIJNNKHEB_TypeDefinitionIndex = 14092;

struct alignas(4) EGMIJNNKHEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMIJNNKHEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGMIJNNKHEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean DGNEBFBMMFP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMIJNNKHEB_DGNEBFBMMFP_OFFSET))(this);
	}

	::System::Boolean DDMMFCAFCMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMIJNNKHEB_DDMMFCAFCMF_OFFSET))(this);
	}

	::System::Int32 MHFIGJBFKPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMIJNNKHEB_MHFIGJBFKPO_OFFSET))(this);
	}

	/*
	static ::EGMIJNNKHEB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EGMIJNNKHEB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EGMIJNNKHEB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMIJNNKHEB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AEADFILOGIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMIJNNKHEB_AEADFILOGIO_OFFSET))(this);
	}

	/*
	::EGMIJNNKHEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGMIJNNKHEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGMIJNNKHEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
