#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IDPFLOCLNIJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C32710)
#define IDPFLOCLNIJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IDPFLOCLNIJ_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IDPFLOCLNIJ_DAJDFHDJKDH_OFFSET UNITYSDK_OFFSET(0x79F390)
#define IDPFLOCLNIJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IDPFLOCLNIJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDPFLOCLNIJ_JIPAPHEFOAL_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define IDPFLOCLNIJ_KJCBGCEDAGH_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IDPFLOCLNIJ_KPGOBCAKBIG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IDPFLOCLNIJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IDPFLOCLNIJ_TypeDefinitionIndex = 14198;

struct alignas(4) IDPFLOCLNIJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPFLOCLNIJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDPFLOCLNIJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPFLOCLNIJ_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::String* JIPAPHEFOAL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPFLOCLNIJ_JIPAPHEFOAL_OFFSET))(this);
	}

	::System::Int32 KJCBGCEDAGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPFLOCLNIJ_KJCBGCEDAGH_OFFSET))(this);
	}

	::System::Int32 KPGOBCAKBIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPFLOCLNIJ_KPGOBCAKBIG_OFFSET))(this);
	}

	/*
	static ::IDPFLOCLNIJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IDPFLOCLNIJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IDPFLOCLNIJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::IDPFLOCLNIJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDPFLOCLNIJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDPFLOCLNIJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DAJDFHDJKDH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPFLOCLNIJ_DAJDFHDJKDH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPFLOCLNIJ_BHPEICEOEGE_OFFSET))(this);
	}
};
