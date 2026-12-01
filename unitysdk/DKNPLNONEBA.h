#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DKNPLNONEBA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F91720)
#define DKNPLNONEBA_BHGEABEMFMI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DKNPLNONEBA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DKNPLNONEBA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKNPLNONEBA_MBDJEGKABAO_OFFSET UNITYSDK_OFFSET(0x79F390)
#define DKNPLNONEBA_OMJMANJFDFD_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DKNPLNONEBA_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DKNPLNONEBA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DKNPLNONEBA_TypeDefinitionIndex = 10038;

struct alignas(4) DKNPLNONEBA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNPLNONEBA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKNPLNONEBA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MBDJEGKABAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNPLNONEBA_MBDJEGKABAO_OFFSET))(this);
	}

	/*
	static ::DKNPLNONEBA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DKNPLNONEBA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DKNPLNONEBA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* BHGEABEMFMI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNPLNONEBA_BHGEABEMFMI_OFFSET))(this);
	}

	::System::String* OMJMANJFDFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNPLNONEBA_OMJMANJFDFD_OFFSET))(this);
	}

	/*
	::DKNPLNONEBA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKNPLNONEBA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKNPLNONEBA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNPLNONEBA_OOKEEBOKIJF_OFFSET))(this);
	}
};
