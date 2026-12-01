#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AGEJIHAKCDG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17952BA0)
#define AGEJIHAKCDG_BHHFLHPDKLH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AGEJIHAKCDG_CCHLMFPMGPM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AGEJIHAKCDG_DPBCKAOGNAL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AGEJIHAKCDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AGEJIHAKCDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGEJIHAKCDG_JICMMBEAODK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AGEJIHAKCDG_PMLCELEJPMF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AGEJIHAKCDG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AGEJIHAKCDG_TypeDefinitionIndex = 10712;

struct alignas(4) AGEJIHAKCDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGEJIHAKCDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGEJIHAKCDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CCHLMFPMGPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGEJIHAKCDG_CCHLMFPMGPM_OFFSET))(this);
	}

	::System::Int32 BHHFLHPDKLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGEJIHAKCDG_BHHFLHPDKLH_OFFSET))(this);
	}

	/*
	static ::AGEJIHAKCDG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AGEJIHAKCDG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AGEJIHAKCDG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JICMMBEAODK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGEJIHAKCDG_JICMMBEAODK_OFFSET))(this);
	}

	/*
	::AGEJIHAKCDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGEJIHAKCDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGEJIHAKCDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PMLCELEJPMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGEJIHAKCDG_PMLCELEJPMF_OFFSET))(this);
	}

	::System::Int32 DPBCKAOGNAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGEJIHAKCDG_DPBCKAOGNAL_OFFSET))(this);
	}
};
