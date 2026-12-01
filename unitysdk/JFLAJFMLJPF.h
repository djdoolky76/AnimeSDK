#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JFLAJFMLJPF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1770CB50)
#define JFLAJFMLJPF_DIHPMACALNG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JFLAJFMLJPF_ELJDBCGFLFI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JFLAJFMLJPF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JFLAJFMLJPF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JFLAJFMLJPF_KAEKNLPEJIE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JFLAJFMLJPF_NEHLOLGMBIA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JFLAJFMLJPF_NGCOACHGLJA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JFLAJFMLJPF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JFLAJFMLJPF_TypeDefinitionIndex = 10439;

struct alignas(4) JFLAJFMLJPF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLAJFMLJPF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFLAJFMLJPF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JFLAJFMLJPF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JFLAJFMLJPF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JFLAJFMLJPF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::JFLAJFMLJPF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFLAJFMLJPF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFLAJFMLJPF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NEHLOLGMBIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLAJFMLJPF_NEHLOLGMBIA_OFFSET))(this);
	}

	::System::String* KAEKNLPEJIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLAJFMLJPF_KAEKNLPEJIE_OFFSET))(this);
	}

	::System::Int32 NGCOACHGLJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLAJFMLJPF_NGCOACHGLJA_OFFSET))(this);
	}

	::System::String* DIHPMACALNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLAJFMLJPF_DIHPMACALNG_OFFSET))(this);
	}

	::System::Int32 ELJDBCGFLFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLAJFMLJPF_ELJDBCGFLFI_OFFSET))(this);
	}
};
