#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DHGAAKJENHA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1535A120)
#define DHGAAKJENHA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DHGAAKJENHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DHGAAKJENHA_FKBHJHIAEPK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DHGAAKJENHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHGAAKJENHA_HOIHMLDDDPJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DHGAAKJENHA_IDPBJJBFLKI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DHGAAKJENHA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DHGAAKJENHA_TypeDefinitionIndex = 15375;

struct alignas(4) DHGAAKJENHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGAAKJENHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHGAAKJENHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HOIHMLDDDPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGAAKJENHA_HOIHMLDDDPJ_OFFSET))(this);
	}

	/*
	::DHGAAKJENHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHGAAKJENHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHGAAKJENHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DHGAAKJENHA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DHGAAKJENHA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DHGAAKJENHA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FKBHJHIAEPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGAAKJENHA_FKBHJHIAEPK_OFFSET))(this);
	}

	::System::Int32 IDPBJJBFLKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGAAKJENHA_IDPBJJBFLKI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGAAKJENHA_BHPEICEOEGE_OFFSET))(this);
	}
};
