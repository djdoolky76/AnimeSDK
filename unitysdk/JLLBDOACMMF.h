#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JLLBDOACMMF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17825670)
#define JLLBDOACMMF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JLLBDOACMMF_CJFLMLGGHGH_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define JLLBDOACMMF_DKOPHHPFFOK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JLLBDOACMMF_ELMGKCMLMCO_OFFSET UNITYSDK_OFFSET(0x809020)
#define JLLBDOACMMF_FBHPMLMEJJD_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JLLBDOACMMF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JLLBDOACMMF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JLLBDOACMMF_OHBGJEKNHNH_OFFSET UNITYSDK_OFFSET(0x79F390)
#define JLLBDOACMMF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JLLBDOACMMF_TypeDefinitionIndex = 15768;

struct alignas(4) JLLBDOACMMF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLBDOACMMF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLLBDOACMMF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLBDOACMMF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DKOPHHPFFOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLBDOACMMF_DKOPHHPFFOK_OFFSET))(this);
	}

	/*
	::JLLBDOACMMF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLLBDOACMMF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLLBDOACMMF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FBHPMLMEJJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLBDOACMMF_FBHPMLMEJJD_OFFSET))(this);
	}

	/*
	static ::JLLBDOACMMF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JLLBDOACMMF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JLLBDOACMMF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OHBGJEKNHNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLBDOACMMF_OHBGJEKNHNH_OFFSET))(this);
	}

	::System::Boolean ELMGKCMLMCO(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + JLLBDOACMMF_ELMGKCMLMCO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CJFLMLGGHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLBDOACMMF_CJFLMLGGHGH_OFFSET))(this);
	}
};
