#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JJIAEMFBPEC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1824AF00)
#define JJIAEMFBPEC_DBAGJKBILBH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JJIAEMFBPEC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JJIAEMFBPEC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JJIAEMFBPEC_JFGILJMBADC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JJIAEMFBPEC_NBCGOGPPKBE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JJIAEMFBPEC_OBCMKEJDIIO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JJIAEMFBPEC_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JJIAEMFBPEC_OPGGJEGLJFJ_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JJIAEMFBPEC_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JJIAEMFBPEC_PPEPBBCNDAB_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JJIAEMFBPEC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JJIAEMFBPEC_TypeDefinitionIndex = 13952;

struct alignas(4) JJIAEMFBPEC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIAEMFBPEC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJIAEMFBPEC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DBAGJKBILBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIAEMFBPEC_DBAGJKBILBH_OFFSET))(this);
	}

	::System::Int32 OPGGJEGLJFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIAEMFBPEC_OPGGJEGLJFJ_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIAEMFBPEC_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Int32 JFGILJMBADC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIAEMFBPEC_JFGILJMBADC_OFFSET))(this);
	}

	/*
	static ::JJIAEMFBPEC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JJIAEMFBPEC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JJIAEMFBPEC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NBCGOGPPKBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIAEMFBPEC_NBCGOGPPKBE_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIAEMFBPEC_OOKEEBOKIJF_OFFSET))(this);
	}

	/*
	::JJIAEMFBPEC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JJIAEMFBPEC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJIAEMFBPEC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PPEPBBCNDAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIAEMFBPEC_PPEPBBCNDAB_OFFSET))(this);
	}

	::System::Int32 OBCMKEJDIIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIAEMFBPEC_OBCMKEJDIIO_OFFSET))(this);
	}
};
