#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IFMAHMIGHKF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158B23E0)
#define IFMAHMIGHKF_BAAEOOGNDAF_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define IFMAHMIGHKF_BAGOJBDHMDM_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define IFMAHMIGHKF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IFMAHMIGHKF_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IFMAHMIGHKF_DHGPNCPBADL_OFFSET UNITYSDK_OFFSET(0x7A8320)
#define IFMAHMIGHKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IFMAHMIGHKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFMAHMIGHKF_IFJBNHFEFEB_OFFSET UNITYSDK_OFFSET(0x79F910)
#define IFMAHMIGHKF_LDDGKFEOHPL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IFMAHMIGHKF_LDNOHKDJFNG_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define IFMAHMIGHKF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IFMAHMIGHKF_TypeDefinitionIndex = 9644;

struct alignas(4) IFMAHMIGHKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMAHMIGHKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFMAHMIGHKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IFMAHMIGHKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFMAHMIGHKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFMAHMIGHKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IFJBNHFEFEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMAHMIGHKF_IFJBNHFEFEB_OFFSET))(this);
	}

	::System::Int32 LDDGKFEOHPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMAHMIGHKF_LDDGKFEOHPL_OFFSET))(this);
	}

	::System::Boolean DHGPNCPBADL(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + IFMAHMIGHKF_DHGPNCPBADL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMAHMIGHKF_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::Int32 LDNOHKDJFNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMAHMIGHKF_LDNOHKDJFNG_OFFSET))(this);
	}

	/*
	static ::IFMAHMIGHKF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IFMAHMIGHKF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IFMAHMIGHKF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BAAEOOGNDAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMAHMIGHKF_BAAEOOGNDAF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMAHMIGHKF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean BAGOJBDHMDM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IFMAHMIGHKF_BAGOJBDHMDM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
